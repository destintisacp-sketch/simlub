# SIMLAB

SIMLAB adalah prototipe web laboratorium yang memadukan panduan praktikum, pemeriksaan SOP, kalkulator larutan, computer vision berbasis aturan di browser, dan logbook lokal. Hasil computer vision harus diverifikasi manual; akun belum terhubung ke SIAKAD dan data tidak tersinkron antarperangkat.

## Dokumentasi

- [Bahan narasi proposal PKM-KC](docs/proposal-pkm-kc.md)
- [Ulasan UI/UX](docs/ulasan-ui-ux.md)
- [Protokol validasi](docs/protokol-validasi.md)
- [Firmware ESP32 DHT22](docs/esp32/esp32_simlab.ino)

## Demo sensor ESP32

Contoh firmware mengirim suhu dan kelembapan melalui USB Serial pada 115200 baud. Pasang pustaka Arduino **DHT sensor library by Adafruit** dan **Adafruit Unified Sensor**, unggah firmware, lalu tutup Serial Monitor IDE sebelum membuka SIMLAB pada Chrome/Edge desktop melalui HTTPS. Di tab Validasi SOP, pilih **Hubungkan ESP32** dan pilih port board. Browser akan meminta izin port secara eksplisit.

Koneksi sensor hanya untuk membaca dan menampilkan data. Nilai suhu hanya dapat disalin ke parameter SOP bertipe suhu; tetap bandingkan dengan alat referensi terkalibrasi. Contoh ini tidak mengendalikan relay/peralatan dan bukan koneksi Wi-Fi. Koneksi Wi-Fi dari GitHub Pages membutuhkan endpoint aman WSS atau perantara cloud yang dikonfigurasi terpisah; jangan menaruh kredensial cloud di HTML publik.

Untuk catu sensor, ikuti spesifikasi modul dan board ESP32; gunakan 3,3 V, GND bersama, dan GPIO 4 untuk pin data pada contoh ini. Ikuti SOP laboratorium dan jangan menghubungkan prototipe ke peralatan bertegangan tinggi.
