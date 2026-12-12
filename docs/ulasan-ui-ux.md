# Ulasan UI/UX SIMLAB

Ulasan ini berdasarkan pemeriksaan kode antarmuka dan alur statis; halaman publik tidak dapat dibuka dari lingkungan pemeriksaan saat ini. Temuan visual seperti kontras aktual dan perilaku pada perangkat pengguna perlu dikonfirmasi lewat uji langsung.

## Yang sudah kuat

- Dashboard memulai alur dengan pilihan praktikum dan pintasan ke prosedur, SOP, computer vision, serta logbook.
- Status SOP dan disclaimer membatasi klaim analisis citra dan mengingatkan bahwa hasil perlu diperiksa manusia.
- Antarmuka responsif menggunakan tata letak satu kolom pada layar kecil dan menyajikan protokol darurat tanpa menutupi seluruh aplikasi.
- Kontrol kamera, unggah citra, koreksi manual, dan logbook mendukung alur kerja yang dapat ditelusuri.

## Prioritas perbaikan

1. **Navigasi tab kurang terlihat.** Navigasi desktop dan mobile hanya menampilkan Dasbor, Cara Kerja, dan Logbook; SOP serta Computer Vision hanya mudah ditemukan lewat pintasan di dashboard. Pertimbangkan navigasi yang konsisten untuk semua lima area atau stepper yang menandai urutan kerja dan tab aktif.
2. **Data contoh menyerupai data nyata.** Hapus atau beri label mencolok pada nama/NIM dan entri logbook contoh. Jangan tampilkan identitas mahasiswa nyata di demo publik; gunakan data sintetis dan tambahkan tombol reset demo.
3. **Login bukan autentikasi.** Login dan roster tersimpan dalam kode klien, sementara pembatasan NIM tidak diwajibkan. Tampilkan label “mode demo—tanpa autentikasi” dekat form; jangan masukkan data pribadi atau klaim integrasi SIAKAD.
4. **Perjelas status setiap langkah.** Tampilkan sumber nilai parameter (manual/sensor), waktu pembacaan, unit, status koneksi, serta kapan data kedaluwarsa. Jangan biarkan data sensor lama tampak seolah-olah data terkini.
5. **Bedakan simulasi dan perangkat nyata.** Beri badge “simulasi” untuk kamera/demo, dan indikator eksplisit ketika ESP32 atau kamera fisik benar-benar terhubung.
6. **Aksesibilitas dan penggunaan mobile.** Uji ukuran tombol sentuh, fokus keyboard, label kontrol, urutan tab, pembaca layar, dan kontras warna. Jangan mengandalkan warna saja untuk status berhasil/gagal.
7. **K3 perlu konteks tindakan.** Letakkan tautan SOP lokal dan instruksi “hubungi laboran/petugas” pada protokol darurat; tegaskan bahwa kartu ringkas bukan pengganti prosedur resmi.
8. **Batasan penyimpanan harus dekat dengan logbook.** Data lokal per browser dapat hilang saat data situs dihapus dan tidak tersinkron antarperangkat. Jelaskan cara ekspor/cadangkan dan jangan sebut logbook sebagai sistem multi-user.

## Urutan perbaikan yang disarankan

- **Sebelum demo:** ganti seluruh identitas/log contoh dengan data sintetis, beri label simulasi, dan pastikan semua status sensor memiliki waktu pembacaan.
- **Sebelum uji pengguna:** rapikan navigasi, lakukan pengujian keyboard/mobile, dan uji pesan galat untuk izin kamera/serial yang ditolak.
- **Sebelum klaim hasil:** tampilkan metode, jumlah sampel, nilai rujukan, metrik, serta keterbatasan secara berdampingan dengan hasil analisis.
