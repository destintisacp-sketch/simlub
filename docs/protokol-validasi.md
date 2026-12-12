# Protokol Validasi SIMLAB

Dokumen ini berisi rancangan uji, bukan laporan hasil. Isi tanggal, perangkat, kondisi, data mentah, dan hasil aktual setelah pengujian dilakukan.

## A. Uji hitung citra

**Tujuan:** mengukur kedekatan jumlah objek hasil SIMLAB terhadap hitungan rujukan pada kondisi pencahayaan berbeda.

**Bahan dan rancangan:**

- Mulai dari citra sintetis atau cawan aman nonpatogen; jangan memakai kultur berisiko tanpa persetujuan dan supervisi laboratorium yang sesuai.
- Siapkan 60 citra yang mencakup kepadatan rendah, sedang, dan tinggi (20 citra per kelompok). Catat jenis sampel, resolusi, jarak kamera, dan pengaturan analisis.
- Buat tiga kondisi pencahayaan terukur (misalnya 300, 500, dan 800 lux; toleransi ±50 lux), 20 citra per kondisi. Catat lux aktual, kamera, dan latar.
- Dua penilai menghitung secara independen tanpa melihat hasil aplikasi. Tetapkan nilai rujukan melalui konsensus sebelum membuka hasil SIMLAB.
- Bekukan versi aplikasi, perangkat, dan parameter analisis sebelum mengambil data. Jangan mengubah sensitivitas khusus per citra tanpa mencatatnya.

**Metrik:**

- MAE = rata-rata `|hasil aplikasi − rujukan|`.
- MAPE = rata-rata persentase galat absolut; hitung hanya citra dengan nilai rujukan lebih dari nol.
- Persentase citra dengan galat relatif ≤10%; laporkan juga hasil per tingkat pencahayaan dan kepadatan.
- Catat koreksi manual secara terpisah. Laporkan hasil otomatis dan hasil setelah koreksi, jangan hanya menyajikan hasil terbaik.

**Kriteria rancangan awal:** target ≥90% citra yang memenuhi kriteria dapat hitung berada dalam galat relatif ≤10%. Laporkan jika target tidak tercapai; jangan menghapus kasus gagal dari penyebut tanpa alasan yang telah ditetapkan.

## B. Uji sensor ESP32

**Tujuan:** memeriksa kesesuaian suhu DHT22 terhadap termometer referensi dan reliabilitas data serial.

**Metode:**

- Pasang DHT22 pada ESP32 dan gunakan catu 3,3 V; letakkan sensor dan termometer referensi berdampingan tanpa menyentuh permukaan panas/basah.
- Ambil tiga kondisi lingkungan stabil yang tersedia secara aman. Tunggu hingga pembacaan stabil; ambil minimal 30 pasangan pembacaan (sensor dan referensi) per kondisi.
- Catat model/identitas alat referensi, status kalibrasi, suhu, kelembapan, waktu, dan kondisi ruang. Jangan memanaskan sensor secara langsung.
- Untuk komunikasi, kirim 100 baris JSON pada interval 2 detik. Catat paket terkirim, valid, diterima aplikasi, waktu dari pengiriman sampai tampilan, dan data tidak valid.
- Putuskan USB, tolak izin browser, kirim JSON rusak, dan kirim data di luar rentang untuk memastikan aplikasi menunjukkan keadaan gagal dan tidak menyalin data lama sebagai data baru.

**Metrik dan target awal:**

- Bias suhu rata-rata dan RMSE terhadap referensi; target rancangan RMSE ≤1,0 °C.
- Persentase paket serial valid yang diterima; target rancangan ≥95/100.
- Latensi tampilan dari log serial ke UI; laporkan median dan persentil ke-95.
- Laporkan kelembapan sebagai indikator eksploratif; jangan mengklaim akurasi tanpa pembanding terkalibrasi yang sesuai.

Target ini perlu disetujui pembimbing dan disesuaikan dengan spesifikasi sensor serta ketidakpastian alat referensi. Data ESP32 hanya informasi pendukung dan tidak menjadi dasar tunggal keputusan K3 atau kalibrasi alat.

## C. Uji tugas dan kegunaan

- Libatkan 5–8 pengguna sasaran untuk uji formatif; jumlah kecil ini untuk menemukan hambatan, bukan menyimpulkan hasil populasi.
- Tugas: memilih modul, menemukan SOP, menghitung pengenceran contoh, membaca/mengoreksi citra uji, menyimpan dan mengekspor logbook, serta (bila tersedia) menghubungkan sensor.
- Catat keberhasilan per tugas, waktu, kesalahan, kebutuhan bantuan, dan komentar. Minta izin peserta dan jangan kumpulkan NIM/nama pada dataset uji.
- Uji desktop dan layar kecil, keyboard-only, izin ditolak, perangkat tidak tersedia, serta koneksi terputus.

## D. Format data yang harus disimpan

Simpan satu baris per citra atau pembacaan sensor dengan ID anonim, waktu, kondisi uji, versi aplikasi/firmware, perangkat, nilai rujukan, nilai aplikasi, koreksi manual, hasil metrik, dan catatan. Jangan mengubah data mentah; simpan lembar analisis terpisah dan cantumkan semua pengecualian.
