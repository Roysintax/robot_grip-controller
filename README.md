# 🤖 Robot Grip Controller (KRTMI)

![Project Status](https://img.shields.io/badge/status-active-success.svg)
![Platform](https://img.shields.io/badge/platform-ESP32-blue.svg)
![Control](https://img.shields.io/badge/control-RemoteXY-orange.svg)

**Robot Grip Controller** adalah sistem kendali robot nirkabel berbasis **ESP32** yang dirancang untuk kompetisi robot (seperti KRTMI). Proyek ini memungkinkan pengguna mengontrol pergerakan omni-directional (Mecanum Wheels) dan lengan robot (Gripper) secara *real-time* menggunakan aplikasi smartphone melalui koneksi Wi-Fi.

---

## ✨ Fitur Utama

### 🎮 Kendali Nirkabel (Wi-Fi AP)
Robot bertindak sebagai **Access Point**. Smartphone terhubung langsung ke robot tanpa perlu router tambahan.
* **SSID:** `Asgardian`
* **Password:** `Asgardian457#`

### 🦾 Sistem Lengan & Gripper (3-DOF)
Kontrol presisi untuk 3 servo motor:
* **Servo 1 (Base/Arm):** Diatur menggunakan Slider (Range: 10° - 90°).
* **Servo 2 (Elbow/Grip):** Diatur menggunakan Slider (Range: 35° - 65°).
* **Servo 3 (Rotator/Claw):** Tombol Kiri (45°), Kanan (135°), dan Netral (90°).

### 🏎️ Pergerakan Mecanum/Omni
Mendukung 4 motor DC untuk pergerakan fleksibel:
* **Maju (F) / Mundur (B)**
* **Geser Kanan (R) / Geser Kiri (L)** (Strafe movement untuk roda Mecanum).

---

## 🛠️ Perangkat Keras (Hardware)

* **Mikrokontroler:** ESP32 Development Board
* **Driver Motor:** 2x L298N (atau driver 4-channel sejenis)
* **Aktuator:**
    * 4x Motor DC (dengan Roda Mecanum)
    * 3x Servo Motor (SG90 / MG995)
* **Power Supply:** Baterai LiPo 2S/3S (disesuaikan dengan motor)

---

## 🔌 Pin Mapping (Wiring Diagram)

Berikut adalah konfigurasi pin berdasarkan kode program:

### ⚙️ Motor Driver (4 Roda)

| Motor | Pin ESP32 (IN x) | Fungsi |
| :--- | :---: | :--- |
| **Kiri Depan** | GPIO 2 (IN1) & 0 (IN2) | Maju/Mundur |
| **Kiri Belakang** | GPIO 4 (IN3) & 16 (IN4) | Maju/Mundur |
| **Kanan Depan** | GPIO 17 (IN5) & 5 (IN6) | Maju/Mundur |
| **Kanan Belakang** | GPIO 18 (IN7) & 19 (IN8) | Maju/Mundur |

### 🦾 Servo Motor

| Servo | Pin ESP32 | Fungsi Kontrol (RemoteXY) |
| :--- | :---: | :--- |
| **Servo 1** | GPIO 25 | Slider 1 (`s1`) |
| **Servo 2** | GPIO 26 | Slider 2 (`s2`) |
| **Servo 3** | GPIO 27 | Tombol Kiri/Kanan (`S3L`/`S3R`) |

---

## 💻 Cara Menjalankan Proyek

### 1. Persiapan Software
Pastikan Anda telah menginstal:
* **Arduino IDE**
* Library **ESP32Servo**
* Library **RemoteXY**

### 2. Upload Kode
1. Buka file `robot_control_capit.ino`.
2. Pilih Board **ESP32 Dev Module**.
3. Upload sketch ke ESP32.

### 3. Instalasi Aplikasi RemoteXY
1. Download aplikasi **RemoteXY** di [Play Store](https://play.google.com/store/apps/details?id=com.remotexy) atau [App Store](https://apps.apple.com/us/app/remotexy-mobile-control/id1168130280).
2. Nyalakan Robot (ESP32).
3. Buka pengaturan Wi-Fi di HP, sambungkan ke **Asgardian** (Pass: `Asgardian457#`).
4. Buka aplikasi RemoteXY, tambahkan koneksi baru (Wi-Fi Point), lalu sambungkan.
5. Antarmuka kontrol akan muncul secara otomatis.

---

## 📱 Antarmuka Kontrol (GUI)

Antarmuka dikembangkan menggunakan [RemoteXY Editor](http://remotexy.com/).

* **Slider Kiri (`s1`):** Mengatur ketinggian lengan.
* **Slider Kanan (`s2`):** Mengatur jangkauan capit.
* **Tombol Arah (`F, B, L, R`):** Menggerakkan roda robot.
* **Tombol Kecil (`S3L, S3R`):** Memutar orientasi capit.

---

## 🤝 Kontribusi

Proyek ini bersifat *Open Source*. Silakan lakukan *Fork* dan *Pull Request* jika ingin menambahkan fitur seperti kontrol kecepatan (PWM) atau sensor tambahan.

---
*Dikembangkan untuk KRTMI (Kontes Robot Terbang/Tematik/Indonesia)*
