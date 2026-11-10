# GreenGuard ESP32 - IoT Greenhouse Monitoring System

Sistem monitoring suhu dan kelembapan lingkungan greenhouse berbasis Internet of Things (IoT) menggunakan ESP32, ThingsBoard, Docker, dan GNS3.

## 🏗️ Arsitektur Sistem
- **IoT Simulator:** ESP32 + DHT22 + Lcd 16x2 (Wokwi)
- **Protocol:** MQTT (Port 1883)
- **Server Platform:** Docker Compose
- **ThingsBoard CE:** Dashboard Telemetri & IoT Platform (Port 8080 internal)
- **PostgreSQL:** Database Telemetri (Port 5432 internal)
- **Nginx:** Reverse Proxy (Port 8088 external)
- **Network Simulation:** GNS3 (Host-Only Network 192.168.56.0/24)

## 🚀 Cara Menjalankan Server (Docker)
1. Clone repository ini:
  ```bash
  git clone <URL_REPOSITORY_GITLAB>
  cd campus-service-infrastructure
```

Jalankan container menggunakan Docker Compose:
docker-compose up -d
Akses Dashboard ThingsBoard melalui browser: http://localhost:8088 atau http://192.168.56.1:8088
📊 Ambang Alarm
Warning Suhu: >= 32°C
Warning Kelembapan: >= 85% RH