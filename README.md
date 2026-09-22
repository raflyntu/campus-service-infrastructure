# Implementasi Infrastruktur Aplikasi Sistem Informasi Akademik Berbasis Web

Repositori ini berisi konfigurasi infrastruktur, skrip deployment, dan kode sumber untuk **Sistem Informasi Akademik (SIAKAD) Berbasis Web**. Proyek ini dikembangkan sebagai bagian dari tugas *Project Based Learning (PjBL)* pada mata kuliah **Administrasi Aplikasi Jaringan (AAJ)** di IPB University.

## 🎯 Tujuan Proyek

Tujuan utama dari proyek ini adalah membangun dan mengelola infrastruktur server berbasis Ubuntu Server yang andal, aman, serta siap pakai. Fokus utamanya **bukan** pada pengembangan fitur aplikasi yang kompleks, melainkan pada eksekusi teknis pengelolaan infrastruktur modern, meliputi:

* **Kontainerisasi (Docker):** Mengisolasi aplikasi akademik dan database ke dalam container agar proses deployment lebih efisien.
* **Networking & Gateway:** Penggunaan Nginx sebagai Reverse Proxy, pengarah request pengguna, pengaman akses web, dan pengelola enkripsi SSL/HTTPS.
* **Database & Storage:** Pengelolaan PostgreSQL dengan konfigurasi *Persistent Volume* agar data mahasiswa tidak hilang.
* **Keamanan & Monitoring:** Hardening server dasar (Firewall/UFW) serta memantau kondisi server secara real-time (menggunakan Prometheus/Grafana/cAdvisor).
* **Backup & CI/CD:** Mekanisme pencadangan data otomatis (disaster recovery) dan deployment pipeline sederhana.

## 🛠️ Komponen Infrastruktur (Tech Stack)

* **Sistem Operasi:** Ubuntu Server / Linux
* **Containerization:** Docker Engine & Docker Compose
* **Web Gateway / Reverse Proxy:** Nginx
* **Database:** PostgreSQL
* **Monitoring:** Prometheus, Grafana / cAdvisor
* **Security:** UFW (Firewall), SSL/TLS (Let's Encrypt / Self-signed)
* **CI/CD & Version Control:** Git/GitLab

## 📂 Struktur Repositori

Struktur repositori (bernama `campus-service-infrastructure`) ini dirancang untuk memisahkan setiap bagian sistem berdasarkan fungsinya:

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

| No | Nama | NIM | Role |
|:---:|---|---|---|
| 1 | Bagas Rizvito Akbar | J0404251071 | Project Leader |
| 2 | Muhammad Ariq Alfarell | J0404251109 | Infrastructure Engineer |
| 3 | Rafly Akbar Nasution | J0404251038 | Network/DevOps Engineer |
| 4 | Niyaz Alfatih Satriadi | J0404251069 | Security/Monitoring |
| 5 | M Faiz Nasrulloh | J0404251023 | Documentation/Testing |
| 6 | Shobhi Rizqullah | J0404251029 | Database/Application Engineer |

**Dosen Pengampu:** Bayu Widodo S.T., M.T.

## 🗺️ Roadmap Proyek (16 Minggu)

Proyek ini dikerjakan secara bertahap selama 16 minggu, dengan garis besar sebagai berikut:

* **Minggu 1-3:** Perencanaan (Project Charter), persiapan Docker Environment, dan Docker Compose.
* **Minggu 4-7:** Container Networking, Nginx Reverse Proxy, Persistent Storage, dan Integrasi Database ke Aplikasi.
* **Minggu 8-10:** UTS (MVP), Setup Domain + HTTPS, dan Keamanan Server (Firewall).
* **Minggu 11-13:** Setup Monitoring sistem, pembuatan sistem Backup & Disaster Recovery, dan CI/CD pipeline.
* **Minggu 14-16:** Benchmarking, Optimasi, penyelesaian dokumentasi, dan Demonstrasi Akhir (Live Demo).

## ✅ Definition of Done (Kriteria Selesai)

Proyek ini dianggap selesai apabila seluruh kondisi berikut terpenuhi:

- [ ] Seluruh container (Web/API, Nginx, Database) berjalan stabil via Docker Compose tanpa restart-loop.
- [ ] Docker Network antar-kontainer terisolasi dengan baik dan Docker Volume berfungsi menyimpan data secara persisten.
- [ ] Server Ubuntu dan resolusi nama domain (DNS) terkonfigurasi dengan benar.
- [ ] Enkripsi HTTPS/SSL terpasang aktif dan valid pada Nginx reverse proxy.
- [ ] Aturan Firewall (UFW) dikonfigurasi ketat (hanya membuka port yang dibutuhkan seperti 80, 443, SSH).
- [ ] File `.env` terisolasi dan terdaftar di `.gitignore` untuk mencegah kebocoran kredensial.
- [ ] Skema database dasar, migrasi, dan seeder berhasil dijalankan tanpa error.
- [ ] Skrip otomatisasi backup (`backup.sh`) dan pemulihan data (`restore.sh`) telah diuji dan berfungsi 100%.
- [ ] Script health check dan deployment otomatis berjalan lancar.
- [ ] Sistem pemantauan (monitoring) aktif mencatat metrics performa server dan status service.
- [ ] Seluruh skenario uji di folder `tests/` dinyatakan LULUS (Pass).
- [ ] Sistem mampu menangani beban akses dasar tanpa downtime.
- [ ] Struktur folder repository rapi dan sesuai standar.
- [ ] Dokumentasi lengkap tersedia di folder `docs/` serta README.md.