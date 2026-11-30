# Jemuran Otomatis Berbasis Arduino Uno

Projek praktikum ini membuat prototipe jemuran otomatis menggunakan Arduino Uno, rain sensor, dan motor servo. Sistem membaca keluaran analog sensor hujan, membandingkannya dengan nilai ambang (*threshold*), lalu menggerakkan servo ke posisi yang telah ditentukan.

## Tujuan
Membuat prototipe yang dapat merespons kondisi basah/terdeteksi hujan secara otomatis sehingga jemuran dapat digerakkan ke posisi perlindungan.

## Komponen
- Arduino Uno
- Rain sensor / modul sensor hujan
- Motor servo (SG90)
- Kabel jumper
- Breadboard dan sumber daya sesuai kebutuhan rangkaian

## Pin dan parameter program
| Bagian | Pin / nilai |
|---|---:|
| Keluaran analog rain sensor | A0 |
| Sinyal motor servo | D8 |
| Nilai threshold | 700 |
| Posisi servo saat terdeteksi hujan | 90° |
| Posisi servo saat tidak terdeteksi hujan | 0° |
| Komunikasi Serial | 9600 baud |

> Catatan: nilai sensor dan arah gerak mekanik mengikuti konfigurasi pada program. Pastikan posisi 0° dan 90° sesuai dengan mekanisme prototipe yang dirakit.

## Cara kerja
1. Arduino menginisialisasi servo, pin sensor, dan komunikasi serial.
2. Arduino membaca nilai analog rain sensor melalui pin A0.
3. Nilai sensor ditampilkan melalui Serial Monitor.
4. Jika nilai sensor lebih kecil dari 700, program menggerakkan servo secara bertahap menuju 90°.
5. Jika nilai sensor tidak lebih kecil dari 700, program menggerakkan servo secara bertahap menuju 0°.
6. Program mengulangi pembacaan dan pengendalian secara terus-menerus.

## Menjalankan program
1. Buka file `jemuran_otomatis.ino` menggunakan Arduino IDE.
2. Pastikan library **Servo** tersedia. Library ini umum disertakan bersama Arduino IDE.
3. Hubungkan Arduino Uno ke komputer.
4. Pilih board **Arduino Uno** dan port yang sesuai.
5. Unggah program ke board.
6. Buka Serial Monitor pada **9600 baud** untuk melihat nilai pembacaan sensor.
7. Uji sensor dengan kondisi kering dan basah, lalu amati pergerakan servo.

## Struktur repository
- `jemuran_otomatis.ino` — program utama Arduino.
- `dokumentasi/README.md` — daftar dokumentasi foto projek dan proses perakitan.
- `README.md` — informasi projek dan petunjuk penggunaan.

## Dokumentasi dan video
Foto dokumentasi tersedia pada folder `dokumentasi/` (jika sudah ditambahkan). Video demonstrasi:

[Video Demo Jemuran Otomatis](https://drive.google.com/file/d/1rRDWE_lYLjRDHD55V3B7agneB7t0FQrd/view?usp=sharing)

## Catatan pengujian
Ambang 700 merupakan nilai yang digunakan pada sketch ini. Pembacaan sensor dapat dipengaruhi sensitivitas modul dan kondisi pemasangan. Jika karakteristik sensor berbeda, lakukan pengamatan nilai pada Serial Monitor sebelum mengubah threshold.

---
Projek praktikum mandiri — Jemuran Otomatis Berbasis Arduino Uno.
