# Bahan Narasi Proposal PKM-KC SIMLAB

## Judul yang disarankan

**SIMLAB: Sistem Manajemen Praktikum Laboratorium Berbasis Web dengan Computer Vision On-Device dan Pemantauan Suhu ESP32**

Judul ini menggambarkan fungsi yang benar-benar dirancang. Istilah *AI* sebaiknya dipakai hanya jika implementasi sudah menggunakan model pembelajaran mesin dan diuji; versi aplikasi saat ini memakai pengolahan citra berbasis aturan di browser.

## Ringkasan

Kegiatan praktikum sains memerlukan kepatuhan terhadap prosedur, pemeriksaan parameter kerja, pencatatan hasil yang konsisten, dan interpretasi pengamatan yang dapat ditelusuri. Namun, panduan yang tersebar, pencatatan manual, dan pengamatan visual yang subjektif dapat menyulitkan mahasiswa dan pendamping praktikum. SIMLAB dirancang sebagai prototipe web yang menyatukan panduan praktikum dan informasi K3, kalkulator preparasi larutan, checklist validasi SOP, analisis citra berbasis aturan yang berjalan di browser, serta logbook digital. Prototipe juga menguji pembacaan suhu dan kelembapan dari sensor DHT22 yang terhubung ke ESP32 melalui USB Serial. Data sensor ditampilkan sebagai informasi pendukung dan tidak menggantikan alat ukur terkalibrasi atau keputusan laboran. Kinerja akan dievaluasi melalui perbandingan hasil analisis citra dengan hitungan rujukan, perbandingan sensor dengan termometer referensi, keberhasilan penerimaan data, dan uji tugas pengguna. Luaran yang ditargetkan ialah prototipe yang dapat didemonstrasikan, dokumentasi pengujian, panduan penggunaan, dan rekomendasi pengembangan.

## Latar belakang

Praktikum laboratorium menuntut mahasiswa mengikuti prosedur kerja, memahami tindakan keselamatan, menyiapkan larutan dengan perhitungan yang benar, serta mencatat dan menafsirkan hasil pengamatan. Dalam pelaksanaannya, informasi prosedur dan pencatatan dapat tersebar di beberapa media. Penghitungan objek pada citra juga dapat berbeda antar-pengamat, khususnya ketika kualitas pencahayaan dan kontras tidak seragam. Kondisi tersebut dapat mengurangi keterlacakan proses belajar dan menyulitkan pendamping dalam memeriksa kembali langkah kerja.

SIMLAB dirancang untuk mengintegrasikan dukungan tersebut dalam satu aplikasi web. Sistem tidak dimaksudkan menggantikan SOP institusi, alat ukur terkalibrasi, pengawasan dosen/laboran, ataupun pelatihan K3. Fitur analisis citra pada prototipe merupakan pemrosesan berbasis aturan dan piksel, sehingga hasilnya harus diperiksa manusia. Integrasi sensor ESP32 merupakan demonstrasi akuisisi data lingkungan; data suhu dan kelembapan tidak digunakan sebagai satu-satunya dasar keputusan keselamatan.

## Rumusan masalah

1. Bagaimana merancang prototipe web yang menyatukan panduan praktikum, pemeriksaan SOP, kalkulator larutan, analisis citra, dan logbook?
2. Seberapa dekat hasil hitung citra prototipe terhadap hitungan rujukan pada kondisi pencahayaan yang berbeda?
3. Apakah data suhu dari sensor ESP32 dapat diterima dan ditampilkan secara konsisten sebagai informasi pendukung pemeriksaan SOP?
4. Apakah alur prototipe dapat digunakan mahasiswa dan pendamping untuk menyelesaikan tugas praktikum yang ditetapkan?

## Tujuan

1. Menghasilkan prototipe SIMLAB berbasis web untuk mendukung alur praktikum dari persiapan hingga pencatatan.
2. Mengimplementasikan pemrosesan citra on-device yang transparan dan menyediakan koreksi manual.
3. Menghubungkan sensor lingkungan pada ESP32 ke aplikasi melalui USB Serial untuk demonstrasi data langsung.
4. Mengukur kesalahan analisis citra, kesesuaian pembacaan sensor, keberhasilan komunikasi, dan kemudahan penyelesaian tugas.

## Kebaruan dan nilai guna

Kontribusi utama SIMLAB adalah integrasi beberapa dukungan praktikum dalam satu alur: panduan/K3, kalkulator, pemeriksaan parameter, analisis citra lokal dengan koreksi manual, pemantauan suhu berbasis ESP32, dan logbook. Pemrosesan citra di perangkat mengurangi kebutuhan mengirim foto sampel ke server. Nilai inovasi yang akan diajukan perlu dibuktikan lewat pembandingan dengan aplikasi atau alur yang sudah digunakan di laboratorium sasaran; integrasi fitur saja belum cukup untuk menyatakan kebaruan.

## Metode pelaksanaan

1. **Analisis kebutuhan:** wawancara/observasi mahasiswa dan pendamping, pemetaan SOP yang disetujui laboratorium, serta penentuan parameter uji.
2. **Perancangan:** pemodelan alur praktikan, rancangan antarmuka, struktur logbook, dan protokol data sensor.
3. **Pengembangan prototipe:** implementasi web; pemrosesan citra di browser; firmware ESP32 untuk sensor DHT22; dan koneksi USB Serial tanpa aktuator.
4. **Uji fungsional:** uji navigasi, kalkulator, input data, koneksi/putus koneksi serial, pembacaan sensor, ekspor logbook, serta penanganan data tidak valid.
5. **Uji kinerja terkontrol:** bandingkan hitungan citra dengan hitungan rujukan pada beberapa kondisi pencahayaan; bandingkan sensor dengan alat referensi; dokumentasikan semua data mentah.
6. **Uji pengguna terbatas:** minta peserta menyelesaikan tugas yang sama, catat keberhasilan, waktu, kesalahan, dan masukan; lakukan perbaikan antarmuka.
7. **Evaluasi dan dokumentasi:** hitung metrik, jelaskan keterbatasan, revisi prototipe, dan susun panduan serta laporan.

## Luaran dan indikator

- Prototipe web SIMLAB dan firmware ESP32 demonstrasi.
- Panduan instalasi/perakitan, alur uji, dan dokumentasi K3.
- Dataset citra uji yang aman, data rujukan, log hasil pengujian, dan laporan metrik.
- Target awal yang ditetapkan sebelum pengujian: sekurang-kurangnya 90% citra yang masuk kriteria hitung memiliki selisih relatif hasil aplikasi terhadap rujukan tidak lebih dari 10%; RMSE suhu sensor terhadap alat referensi tidak lebih dari 1,0 °C; dan minimal 95 dari 100 paket serial valid diterima dalam jendela uji. Target ini adalah kriteria rancangan, bukan hasil yang sudah dicapai, dan harus ditinjau bersama pembimbing serta disesuaikan dengan spesifikasi sensor dan alat referensi.

## Batasan dan keselamatan

Gunakan citra sintetis atau sampel nonpatogen untuk uji awal. Penggunaan kultur mikroorganisme hanya boleh dilakukan di laboratorium yang berwenang, mengikuti tingkat containment, SOP, persetujuan, serta supervisi yang sesuai. ESP32 pada prototipe ini hanya membaca sensor; tidak mengendalikan pemanas, inkubator, relay, atau alat laboratorium. Data sensor bukan sertifikat kalibrasi. Akun dan logbook pada versi statis saat ini tersimpan lokal di browser dan bukan autentikasi/penyimpanan multi-user yang aman.
