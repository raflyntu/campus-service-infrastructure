# PjBL Campus Service Infrastructure

## Identitas Kelompok
* **Kelompok:** 2
* **Mata Kuliah:** Administrasi Aplikasi Jaringan

## Anggota Kelompok
1. **Muhammad Ariq Alfarell** (J0404251109) - Infrastructure Engineer
2. **Rafly Akbar Nasution** (J0404251038) - Network/DevOps Engineer
3. **Bagas Rizvito Akbar Ramadhan** (J0404251071) - Project Leader
4. **Niyaz Alfatih Satriadi** (J0404251069) - Security/Monitoring
5. **M Faiz Nasrulloh** (J0404251023) - Documentation/Testing
6. **Shobhi Rizqullah** (J0404251029) - Database/Application Engineer

## Deskripsi Proyek
Implementasi Infrastruktur Aplikasi Sistem Informasi Akademik (SIAKAD) Berbasis Web dengan Docker, Nginx Reverse Proxy, PostgreSQL, Monitoring, dan Backup.

## Arsitektur Sistem
Sistem ini dirancang menggunakan arsitektur containerized berbasis Docker:
* **Nginx Reverse Proxy:** Menangani HTTPS, TLS Termination, dan Routing.
* **Web/API Container:** Menjalankan aplikasi Sistem Informasi Akademik.
* **PostgreSQL Container:** Database terpisah dengan persistent volume.
* **Monitoring & Backup:** Layanan pemantauan resource dan automated backup.

## Progress Proyek
- [x] Inisialisasi Repository dan Project Charter
- [ ] Setup Docker Environment
- [ ] Implementasi Docker Compose & Networking
- [ ] Nginx Reverse Proxy & HTTPS
- [ ] Monitoring & Backup Setup

## Dokumentasi
Dokumentasi teknis lengkap dapat diakses pada folder `docs/`.