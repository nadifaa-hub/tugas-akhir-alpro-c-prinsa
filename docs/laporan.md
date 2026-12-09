# LAPORAN TUGAS AKHIR

Nama : Prinsa Nadifa Alma As Shofi  
NIM : 2602177  
Kelas : 1A  
Program Studi : Mekatronika dan Kecerdasan Buatan  
Mata Kuliah : Algoritma dan Pemrograman

## 1. Analisis Masalah

Ketika seseorang membaca buku, menonton film atau bahkan series, kebanyakan orang mengandalkan catatan manual di hp, atau bahkan hanya mengandalkan ingatannya. Hal tersebut dapat mudah menyebabkan seseorang kehilangan jejak progres tontonan atau bacaan terakhirnya.

## 2. Solusi Yang Ditawarkan

Solusi yang ditawarkan adalah program pencatat tontonan/bacaan ini yang akan memudahkan seseorang untuk mengetahui progres terakhirnya dan menghindari kehilangan jejak progresnya sendiri. Terdapat beberapa fitur yang terdapat pada program ini, yaitu:

| Fitur             | Menu         | Kegunaan                               |
|-------------------|--------------|----------------------------------------|
| Tambah Data       | 1            | Menambahkan data rinci                 |
| Lihat Semua Data  | 2            | Menampilkan data lengkap               |
| Ubah Progres      | 3            | Memperbarui progres                    |
| Urutkan Prioritas | 4            | Mengurutkan prioritas bacaan/tontonan  |
| Cari Judul        | 5            | Mencari judul tanpa membaca semua data |
| Rekap Data        | 6            | Merekap data dan menampilkannya        |
| Nama Pengguna     | Awal program | Bisa digunakan lebih dari 1 pengguna   |
| Simpan Ke File    | Otomatis     | Data otomatis tersimpan                |

## 3. Rancangan Algoritma

### Algoritma utama

1. Membaca data dari file data_tontonan.txt ke dalam array, bila file ada.

2. Minta nama pengguna, ulangi sampai tidak kosong dan mengandung huruf.

3. Periksa apakah nama sudah ada di data: tampilkan sambutan untuk pengguna lama atau pesan pengguna baru.

4. Tampilkan menu dan baca pilihan 0 sampai 6.

5. Jalankan fungsi sesuai pilihan.

6. Ulangi langkah 4 dan 5 sampai pilihan 0.

7. Simpan data ke file, tampilkan pesan terima kasih, lalu selesai.

## 4. Perancangan Struktur Data

Seluruh catatan disimpan dalam array statis berisi struct bernama Data, dengan kapasitas 50 elemen.

| Field     | Tipe       | Keterangan                                           |
|-----------|------------|------------------------------------------------------|
| id        | int        | Nomor unik tiap catatan, diambil dari variabel nomor |
| pemilik   | Char[50] | Dipakai untuk memisahkan data antar pengguna         |
| judul     | Char[50] | Judul film, series, atau buku                        |
| Jenis     | int        | 1 = film, 2 = series, 3 = buku                       |
| Total     | int        | Durasi (menit), jumlah episode, atau jumlah halaman  |
| Progres   | int        | Posisi terakhir, dari 0 sampai total                 |
| prioritas | int        | 1 = rendah, 2 = sedang, 3 = tinggi                   |

Variabel pendukung:

- jumlah : banyak data yang sedang terisi di array data.

- nomor : id berikutnya yang akan diberikan, diperbarui saat file dibaca agar tidak ada id ganda.

- penggunaAktif : nama pengguna yang sedang memakai program.

- indeks[MAKS] : array sementara di fungsi urutkanData yang menyimpan posisi data milik pengguna untuk diurutkan.

Penyimpanan permanen memakai file teks data_tontonan.txt, satu baris per catatan dengan pemisah tanda `|`. Contoh satu baris:

```text
budi|1|Interstellar|1|169|60|3
```

Urutan field pada baris adalah pemilik, id, judul, jenis, total, progres, prioritas.

## 5. Pembagian Fungsi Program

| Kelompok           | Fungsi          | Tugas                                                                            |
|--------------------|-----------------|----------------------------------------------------------------------------------|
| Input dan validasi | bacaTeks        | Membaca teks dengan fgets, menolak input kosong                                  |
| Input dan validasi | adaHuruf        | Mengembalikan 1 bila teks mengandung minimal 1 huruf                             |
| Input dan validasi | adaIsiJudul     | Mengembalikan 1 bila teks mengandung huruf atau angka                            |
| Input dan validasi | bacaNama        | Membaca nama pengguna dan menolak nama tanpa huruf                               |
| Input dan validasi | bacaJudul       | Membaca judul dan menolak judul tanpa huruf atau angka                           |
| Input dan validasi | bacaAngka       | Membaca angka dalam rentang min sampai max, menolak input bukan angka            |
| File               | bacaDatalFile   | Membaca data_tontonan.txt ke array data dan memperbarui nomor                    |
| File               | simpanDataFile  | Menulis seluruh isi array data ke file                                           |
| Bantu              | jumlahPunyaSaya | Menghitung jumlah data milik pengguna aktif                                      |
| Fitur utama        | tambahSatuData  | Menambah satu catatan baru lalu menyimpan ke file                                |
| Fitur utama        | tampilkanData   | Menampilkan semua data milik pengguna beserta status dan prioritas               |
| Fitur utama        | ubahProgres     | Mengubah progres data pilihan pengguna                                           |
| Fitur utama        | urutkanData     | Mengurutkan data berdasarkan prioritas (bubble sort)                             |
| Fitur utama        | cariData        | Mencari judul dengan pencarian berurutan                                         |
| Fitur utama        | rekapData       | Menghitung rekap status dan menentukan rekomendasi berikutnya                    |
| Utama              | main            | Memuat data, meminta nama, menampilkan menu, dan memanggil fungsi sesuai pilihan |

## 6. Algoritma Sorting dan Searching

Sorting: bubble sort (urutkanData). Program membandingkan dua data yang bersebelahan, lalu menukarnya jika prioritas kiri lebih kecil dari kanan. Ini diulang sampai prioritas tertinggi ada di atas. Yang ditukar hanya nomor posisinya, jadi data aslinya tidak berubah.

Searching: sequential search (cariData). Program memeriksa data satu per satu dari awal sampai menemukan judul yang sama persis dan milik pengguna, lalu berhenti. Jika tidak ada, tampil "judul tidak ditemukan".

## 7. Alasan Pemilihan Program

Kedua algoritma dipilih karena datanya sedikit (maksimal 50 catatan), jadi algoritma sederhana sudah cukup.

- Bubble sort: mudah ditulis dan dijelaskan. Untuk 50 data, jumlah perbandingannya hanya sekitar 2.500, jadi tetap cepat. Menukar nomor posisi juga lebih ringan daripada menukar seluruh struct.

- Sequential search: data tidak diurutkan berdasarkan judul, sedangkan binary search butuh data yang sudah terurut. Untuk 50 data, selisih kecepatannya tidak terasa.

## 8. Keterbatasan Program

Program ini sudah memenuhi kebutuhan dasar, tetapi masih punya batasan:

- Kapasitas 50 data dipakai bersama oleh semua pengguna.

- Hanya progres yang bisa diubah; belum ada fitur hapus atau edit data lain.

- Pencarian harus sama persis, membedakan huruf besar dan kecil, dan hanya menampilkan hasil pertama.

- Belum ada kata sandi, dan nama pengguna membedakan huruf besar dan kecil.

- Tanda `|` pada nama atau judul merusak format file, dan input lebih dari 49 karakter akan terpotong.

- Bubble sort kurang cocok kalau datanya mencapai ribuan.

## 9. Hasil Pengamatan Masalah

Bedasarkan pengalaman pribadi, Saya sering menonton film dan series serta membaca buku, dan biasanya ada beberapa judul yang saya jalani bersamaan. Selama ini saya hanya mengingat progresnya atau mencatatnya sekilas di catatan ponsel. Akibatnya saya sering lupa sudah sampai menit, episode, atau halaman berapa, sehingga harus mengulang bagian sebelumnya untuk mengingat alurnya. Saya juga bingung memilih judul mana yang sebaiknya dilanjutkan lebih dulu karena tidak ada catatan yang menunjukkan mana yang paling penting. Dengan program ini, saya merasa terbantu untuk bisa melanjutkan progress menonton ataupun membaca saya, kesulitan yang dialami mungkin adalah pengisian yang agak ribet dan beberapa fitur yang terkadang tidak sesuai yang diharapkan.

Dari catatan ini, kebutuhan pengguna diterjemahkan menjadi fitur program: mencatat progres, menandai prioritas, melihat rekap status, dan mendapat saran judul berikutnya
