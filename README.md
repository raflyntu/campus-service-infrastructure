# PjBL Campus Service Infrastructure

## 📝 Deskripsi Proyek
Implementasi Infrastruktur Aplikasi Sistem Informasi Akademik (SIAKAD) Berbasis Web dengan Docker, Nginx Reverse Proxy, PostgreSQL, Monitoring, dan Backup.

Repositori ini berisi konfigurasi infrastruktur, skrip deployment, dan kode sumber untuk **Sistem Informasi Akademik (SIAKAD) Berbasis Web**. Proyek ini dikembangkan sebagai bagian dari tugas *Project Based Learning (PjBL)* pada mata kuliah **Administrasi Aplikasi Jaringan (AAJ)** di IPB University.

## 🎯 Tujuan Proyek
Tujuan utama dari proyek ini adalah membangun dan mengelola infrastruktur server berbasis Ubuntu Server yang andal, aman, serta siap pakai. Fokus utamanya **bukan** pada pengembangan fitur aplikasi yang kompleks, melainkan pada eksekusi teknis pengelolaan infrastruktur modern, meliputi:
- **Kontainerisasi (Docker):** Isolasi aplikasi dan database.
- **Networking & Gateway:** Penggunaan Nginx sebagai Reverse Proxy dan pengelola trafik (HTTPS/SSL).
- **Database & Storage:** Pengelolaan PostgreSQL dengan konfigurasi Persistent Volume.
- **Keamanan & Monitoring:** Hardening server dasar (Firewall/UFW) serta monitoring resource menggunakan Prometheus/Grafana/cAdvisor.
- **Backup & CI/CD:** Mekanisme pencadangan data otomatis dan deployment pipeline sederhana.

## 🛠️ Komponen Infrastruktur (Tech Stack) & Arsitektur Sistem
Sistem ini dirancang menggunakan arsitektur containerized berbasis Docker dengan komponen sebagai berikut:
- **Sistem Operasi:** Ubuntu Server / Linux
- **Containerization:** Docker Engine & Docker Compose
- **Web Gateway / Reverse Proxy:** Nginx (Menangani HTTPS, TLS Termination, dan Routing)
- **Database & Storage:** PostgreSQL Container (Database terpisah dengan persistent volume)
- **Monitoring:** Prometheus, Grafana / cAdvisor (Layanan pemantauan resource dan metrics server)
- **Security:** UFW (Firewall), SSL/TLS (Let's Encrypt / Self-signed)
- **Backup & CI/CD:** Mekanisme pencadangan data otomatis (automated backup) dan deployment pipeline sederhana.

## 📂 Struktur Repositori
Struktur repositori ini dirancang untuk memisahkan setiap bagian sistem berdasarkan fungsinya:

```text
campus-service-infrastructure/
├── app/              # Source code utama (Backend & Frontend SIAKAD)
├── backup/           # Direktori penyimpanan file cadangan lokal
├── config/           # Konfigurasi infrastruktur tingkat host (Nginx host, UFW)
├── database/         # Schema, Migrations, dan Seeders PostgreSQL
├── docker/           # docker-compose.yml dan file konfigurasi Docker lainnya
├── docs/             # Dokumentasi proyek (Project Charter, Arsitektur, dll)
├── monitoring/       # Konfigurasi server metrics & service alerts
├── scripts/          # Skrip otomatisasi (Backup, Restore, Deploy, Health Check)
├── tests/            # Skrip pengujian (Connectivity, Performance, Security, API)
├── .env.example      # Template variabel environment
├── .gitignore        # Daftar file/direktori yang diabaikan oleh Git
└── README.md         # Dokumentasi utama repositori ini
```

## 👥 Identitas Kelompok (Kelompok 2)
* **Mata Kuliah:** Administrasi Aplikasi Jaringan
* **Dosen Pengampu:** Bayu Widodo S.T., M.T.

| No | Nama | NIM | Role |
|:---|:---|:---|:---|
| 1 | Bagas Rizvito Akbar Ramadhan | J0404251071 | Project Leader |
| 2 | Muhammad Ariq Alfarell | J0404251109 | Infrastructure Engineer |
| 3 | Rafly Akbar Nasution | J0404251038 | Network/DevOps Engineer |
| 4 | Niyaz Alfatih Satriadi | J0404251069 | Security/Monitoring |
| 5 | M Faiz Nasrulloh | J0404251023 | Documentation/Testing |
| 6 | Shobhi Rizqullah | J0404251029 | Database/Application Engineer |

## 🗺️ Roadmap & Progress Proyek (16 Minggu)
Proyek ini dikerjakan secara bertahap selama 16 minggu, dengan garis besar sebagai berikut:
- [x] **Minggu 1-3:** Perencanaan (Project Charter), persiapan Docker Environment, dan Docker Compose.
- [ ] **Minggu 4-7:** Container Networking, Nginx Reverse Proxy, Persistent Storage, dan Integrasi Database ke Aplikasi.
- [ ] **Minggu 8-10:** UTS (MVP), Setup Domain + HTTPS, dan Keamanan Server (Firewall).
- [ ] **Minggu 11-13:** Setup Monitoring sistem, pembuatan sistem Backup & Disaster Recovery, dan CI/CD pipeline sederhana.
- [ ] **Minggu 14-16:** Benchmarking, Optimasi, penyelesaian dokumentasi, dan Demonstrasi Akhir (Live Demo).

## ✅ Definition of Done
Proyek ini dianggap selesai (DONE) apabila:
- [ ] Seluruh container (Web/API, Nginx, Database) berjalan stabil via Docker Compose tanpa restart-loop.
- [ ] Docker Network antar-kontainer terisolasi dengan baik dan Docker Volume berfungsi menyimpan data secara persisten.
- [ ] Server Ubuntu dan resolusi nama domain (DNS) terkonfigurasi dengan benar.
- [ ] Enkripsi HTTPS/SSL terpasang aktif dan valid pada Nginx reverse proxy.
- [ ] Aturan Firewall (UFW) dikonfigurasi ketat (hanya membuka port 80, 443, SSH).
- [ ] File `.env` terisolasi dan terdaftar di `.gitignore`.
- [ ] Skema database dasar, migrasi, dan seeder berhasil dijalankan tanpa error.
- [ ] Skrip otomatisasi backup dan pemulihan data telah diuji dan berfungsi 100%.
- [ ] Script health check dan deployment otomatis berjalan lancar.
- [ ] Sistem pemantauan (monitoring) aktif mencatat metrics.
- [ ] Seluruh skenario uji di folder `tests/` dinyatakan LULUS (Pass).
- [ ] Sistem mampu menangani beban akses dasar tanpa downtime.
- [ ] Dokumentasi lengkap tersedia di folder `docs/` (atau direktori terkait) dan struktur repository rapi.
