# GreenGuard ESP32 - IoT Greenhouse Monitoring

Sistem monitoring suhu dan kelembapan greenhouse berbasis IoT menggunakan ESP32 (Wokwi), Docker, ThingsBoard CE, dan PostgreSQL.

## Arsitektur & Port Layanan
Berdasarkan konfigurasi Docker Compose dan Nginx:
- **Nginx Reverse Proxy:** Port 8088 meneruskan request ke ThingsBoard port 8080
- **MQTT Broker (ThingsBoard):** Port 1883
- **PostgreSQL:** Port 5432 (Internal Docker Network)

## Spesifikasi Payload Telemetri MQTT
Sesuai rancangan sistem, ESP32 mengirimkan data setiap 10 detik. Format JSON payload yang disepakati:
```json
{
  "temperature": 29.5,
  "humidity": 70.0,
  "alarm_status": false
}
```

## Ambang Batas Alarm
Sistem akan memicu peringatan (alarm_status: true) apabila:
* **Suhu:** >= 32 °C
* **Kelembapan:** >= 85 %RH
