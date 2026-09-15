# IP Address Plan (Subnetting Scheme)

| Subnet / VLAN | Network Address | Subnet Mask | Usable Host Range | Gateway | Peruntukan |
|---|---|---|---|---|---|
| VLAN 10 - Mgt | 192.168.10.0/24 | 255.255.255.0 | 192.168.10.2 - 192.168.10.254 | 192.168.10.1 | Management Network |
| VLAN 20 - Server | 10.10.20.0/24 | 255.255.255.0 | 10.10.20.2 - 10.10.20.254 | 10.10.20.1 | Server Farm (DNS, Web, DB) |
| VLAN 30 - Client | 172.16.30.0/23 | 255.255.254.0 | 172.16.30.2 - 172.16.31.254 | 172.16.30.1 | WiFi & LAN Campus Client |
