# Dokumentasi Jaringan (Network Documentation)

## 1. Ringkasan Topologi
Topologi dirancang menggunakan arsitektur *Hierarchical Network Model* (Core, Distribution, Access) untuk menjamin skalabilitas dan keamanan infrastruktur kampus.

## 2. Segmentasi VLAN
* **VLAN 10 (Management):** Untuk akses SSH/Telnet ke perangkat jaringan.
* **VLAN 20 (Server Farm):** Untuk hosting server internal kampus (DNS, DHCP, Web, DB).
* **VLAN 30 (User/Client):** Pengalamatan segmen besar (/23) khusus untuk sivitas akademika.

## 3. Hasil Pengujian Routing & Connectivity
* [x] Ping Gateway antar VLAN
* [x] NAT Translation ke Internet
* [x] Access Control List (ACL) Restriksi VLAN Client ke Server
