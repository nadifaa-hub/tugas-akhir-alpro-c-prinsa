# Usulan Masalah: Pencatat Daftar Tonton / Baca

**Nama:** [Nama Lengkap] | **Kelas:** [Kelas]

## 1. Latar Belakang
Banyak mahasiswa mengisi waktu luang dengan menonton film atau series dan membaca novel atau komik. Sering kali beberapa judul diikuti sekaligus. Karena diselingi kuliah dan tugas, tontonan atau bacaan tersebut tertunda, sehingga kita lupa sudah sampai episode atau halaman berapa. Judul rekomendasi teman juga mudah terlupakan karena catatannya tersebar di chat, screenshot, atau hanya diingat.

## 2. Konteks, Pengguna, dan Cara Saat Ini
- **Konteks:** saat ingin melanjutkan tontonan atau bacaan di waktu luang.
- **Pengguna:** mahasiswa yang mengikuti beberapa judul sekaligus.
- **Cara saat ini:** mengandalkan ingatan, riwayat aplikasi, screenshot, atau catatan di ponsel.
- **Kesulitan:** lupa progres terakhir, sulit mencari judul, dan bingung memilih mana yang diselesaikan dulu.

## 3. Bukti Empathize (Catatan Pengalaman)
[Sesuaikan dengan kejadian asli] Saya pernah ingin melanjutkan series berjudul [judul samaran] setelah tertunda sekitar [lama waktu]. Saya lupa episode terakhir yang ditonton, sehingga harus membuka beberapa episode untuk mengingatnya.

## 4. Solusi dan Manfaat
Membuat program terminal berbahasa C dengan fitur:
- menambah dan menampilkan daftar tonton atau baca;
- memperbarui progres episode atau halaman;
- menghitung persentase progres dan menentukan status (Belum Mulai, Berjalan, Selesai);
- menampilkan rekap jumlah judul per status dan saran judul yang sebaiknya dilanjutkan;
- mengurutkan dan mencari data;
- keluar dari program melalui menu.

Manfaatnya, pengguna bisa mengetahui progres terakhir dan memilih judul yang ingin dilanjutkan dengan lebih cepat.

## 5. Rencana Data
Data disimpan dalam *array of struct* dengan kapasitas 50 data, disertai minimal 5 data contoh (simulasi).

| Atribut | Tipe | Keterangan |
|---|---|---|
| id | int | Nomor unik |
| judul | char[50] | Judul tontonan atau bacaan |
| jenis | int | 1 = Film, 2 = Series, 3 = Buku |
| total | int | Total menit, episode, atau halaman (lebih dari 0) |
| progres | int | 0 sampai total |
| prioritas | int | 1 (rendah) sampai 5 (tinggi) |

Persentase dan status dihitung dari `progres` dan `total`.

## 6. Rencana Sorting dan Searching
- **Sorting:** *selection sort* berdasarkan prioritas dari tertinggi, agar judul terpenting muncul paling atas.
- **Searching:** *linear search* berdasarkan judul. Cara ini sederhana, tidak memerlukan data terurut, dan cukup untuk data yang sedikit.

## 7. Validasi
Program menangani pilihan menu salah, data kosong, kapasitas penuh, serta nilai jenis, total, progres, dan prioritas di luar rentang.

## 8. Batasan
- Berjalan di terminal, tanpa GUI, internet, atau basis data.
- Tidak memutar video atau menampilkan isi buku.
- Tidak mengambil informasi judul secara otomatis.
- Data hilang saat program ditutup (belum memakai penyimpanan file).
