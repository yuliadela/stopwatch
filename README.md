# Project Stopwatch Digital (Arduino LCD Shield)

Project ini adalah stopwatch digital sederhana berbasis **Arduino Uno** dan **LCD Keypad Shield**.

Alat ini menghitung waktu dalam format **Jam : Menit : Detik**. Cocok untuk menghitung durasi kegiatan, belajar, atau lomba lari.

## 🛠️ Komponen Hardware
1. **Arduino Uno** (x1)
2. **LCD Keypad Shield 1602** (x1)
3. Kabel USB

## 🎮 Cara Menggunakan (Kontrol Tombol)
Berdasarkan kodingan `stopwatch.ino`, berikut fungsi tombolnya:

| Tombol | Fungsi | Keterangan |
| :--- | :--- | :--- |
| **RIGHT** ➡️ | **START** | Mulai menghitung waktu |
| **LEFT** ⬅️ | **PAUSE** | Berhenti sementara (Pause) |
| **SELECT** 🔵 | **RESET** | Mengembalikan angka ke 0:0:0 |

## 🔌 Tampilan Layar
* **Baris 1:** Judul "STOPWATCH"
* **Baris 2:** Waktu berjalan (J:M:D)

## 🚀 Cara Install
1. Pasang **LCD Keypad Shield** di atas Arduino Uno.
2. Buka folder `sketches` dan buka file `stopwatch.ino`.
3. Upload kodingan ke Arduino.
4. Tekan tombol **RIGHT** untuk mulai!

## 👤 Author
Project ini dibuat oleh **Yulia Dela Citra Dewi**.