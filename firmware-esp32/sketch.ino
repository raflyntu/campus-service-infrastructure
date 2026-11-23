#include <WiFi.h>
#include <PubSubClient.h>
#include <DHT.h>
#include <LiquidCrystal_I2C.h>

// PIN 14 aman dari bentrok I2C LCD (GPIO 15) di Wokwi
const int DHT_PIN = 14; 
DHT dht(DHT_PIN, DHT22);
LiquidCrystal_I2C lcd(0x27, 16, 2);

const char* ssid = "Wokwi-GUEST";
const char* password = "";

// IP Komputer / Broker Lokal Anda
const char* mqtt_server = "192.168.100.168"; 
const int mqtt_port = 1883; 

// Token ThingsBoard Anda
const char* tb_token = "VcSPggJVHhlcIAlOeLXk";

WiFiClient espClient;
PubSubClient mqttClient(espClient);

void connectMQTT() {
  while (!mqttClient.connected()) {
    Serial.print("Connecting to ThingsBoard MQTT...");
    
    // Buat Client ID yang unik menggunakan kombinasi angka acak
    String clientId = "ESP32-" + String(random(0xffff), HEX);
    
    // Gunakan clientId.c_str() sebagai ganti "ESP32-Client" yang statis
    if (mqttClient.connect(clientId.c_str(), tb_token, NULL)) {
      Serial.println(" Connected!");
    } else {
      Serial.print(" Failed, rc=");
      Serial.print(mqttClient.state());
      Serial.println(" retrying in 5s...");
      delay(5000);
    }
  }
}

void setup() {
  Serial.begin(115200);
  
  // Inisialisasi LCD
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Menghubungkan...");

  // Inisialisasi DHT Adafruit
  dht.begin();
  delay(2000);
  
  // Inisialisasi WiFi
  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");
  while (WiFi.status() != WL_CONNECTED) { 
    delay(500); 
    Serial.print("."); 
  }
  Serial.println("\nWiFi Connected!");
  
  // Setup MQTT
  mqttClient.setServer(mqtt_server, mqtt_port);
}

void loop() {
  // Pastikan koneksi MQTT tetap aktif
  if (!mqttClient.connected()) {
    connectMQTT();
  }
  mqttClient.loop();

  static unsigned long lastMsg = 0;
  // Membaca dan mengirim data setiap 2 detik
  if (millis() - lastMsg > 2000) { 
    lastMsg = millis();

    // Membaca data menggunakan library Adafruit DHT
    float humidity = dht.readHumidity();
    float temperature = dht.readTemperature();

    // 1. Cetak nilai mentah ke Serial Monitor
    Serial.print("Membaca sensor -> Suhu: ");
    Serial.print(temperature);
    Serial.print("C, Kelembaban: ");
    Serial.print(humidity);
    Serial.println("%");

    // 2. Evaluasi hasil pembacaan
    if (!isnan(temperature) && !isnan(humidity)) {
      
      // Update data di layar LCD
      lcd.setCursor(0, 0);
      lcd.print("Temp: " + String(temperature, 1) + " C   ");
      lcd.setCursor(0, 1);
      lcd.print("Humi: " + String(humidity, 1) + " %   ");

      // Format data menjadi JSON untuk telemetry ThingsBoard
      String payload = "{\"temperature\":" + String(temperature, 1) + ",\"humidity\":" + String(humidity, 1) + "}";
      
      if(mqttClient.publish("v1/devices/me/telemetry", payload.c_str())) {
         Serial.println(">> STATUS MQTT: BERHASIL kirim data!");
      } else {
         Serial.println(">> STATUS MQTT: GAGAL kirim data.");
      }
    } else {
      // Jika sensor gagal memberikan data angka valid (NaN)
      Serial.println(">> ERROR: Gagal membaca sensor (Periksa koneksi Kabel/Pin di diagram.json).");
    }
    
    Serial.println("-----------------------------------");
  }
}
