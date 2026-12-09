# Tugas Akhir Individu

## 1. Identitas Proyek

Judul Proyek: Program Pencatat Tontonan dan Bacaan.
Nama: Prinsa Nadifa Alma As Shofi.
Alma As Shofi Kelas: MKB 1A.

## 2. Ringkasan Proyek

### A. Ringkasan Masalah

Banyak orang memiliki daftar film, series, atau buku yang ingin ditonton
atau dibaca. Namun, terkadang mereka lupa judul, progres terakhir, atau
menentukan mana yang harus diselesaikan terlebih dahulu.

### B. Calon Pengguna

Program ini ditujukan untuk mahasiswa dan masyarakat umum yang ingin
mencatat serta mengelola daftar tontonan atau bacaan mereka.

### C. Solusi

Program Pencatat Tontonan dibuat menggunakan bahasa C untuk membantu
pengguna menyimpan daftar tontonan dan bacaan, melihat progres, mencari
judul, mengurutkan prioritas, serta melihat rekap data.

### D. Batasan Program

Program dijalankan melalui terminal atau command prompt.

Kapasitas penyimpanan maksimal 50 data.

Data yang dapat dicatat hanya film, series, dan buku.

Program belum memiliki tampilan grafis.

Pencarian judul masih menggunakan pencocokan teks yang sama persis.

Program belum memiliki fitur menghapus data.

## 3. Daftar Fitur dan Pemetaan Konsep

  Fitur                 Fungsi yang Digunakan   Konsep Pemrograman
  --------------------- ----------------------- -------------------------
  Input nama pengguna   bacaNama()              Fungsi dan validasi
  Tambah data           tambahSatuData()        Fungsi, array of struct
  Lihat data            tampilkanData()         Fungsi dan perulangan
  Ubah progres          ubahProgres()           Fungsi dan percabangan
  Urutkan prioritas     urutkanData()           Bubble Sort
  Cari judul            cariData()              Linear Search
  Rekap data            rekapData()             Fungsi dan percabangan
  Simpan data           simpanDataFile()        Pengolahan file
  Baca data             bacaDataFile()          Pengolahan file

Pemetaan Konsep Pemrograman

### A. Fungsi

Fungsi digunakan untuk membagi program menjadi beberapa bagian agar
lebih mudah dibuat dan dipahami. Contohnya adalah tambahSatuData(),
tampilkanData(), dan ubahProgres().

Lokasi: Fungsi-fungsi tersebut berada di dalam file utama program C.

### B. Array of Struct

Program menggunakan struct Data untuk menyimpan informasi seperti ID,
nama pengguna, judul, jenis tontonan, jumlah durasi atau halaman,
progres, dan prioritas.

Array of struct digunakan untuk menyimpan banyak data dengan kapasitas
maksimal 50.

Lokasi:

struct Data

struct Data data\[MAKS\];

### C. Sorting

Program menggunakan metode Bubble Sort untuk mengurutkan data
berdasarkan prioritas, mulai dari prioritas tinggi hingga rendah.

Lokasi: Fungsi urutkanData().

### D. Searching

Program menggunakan metode Linear Search untuk mencari judul berdasarkan
data milik pengguna yang sedang aktif.

Lokasi: Fungsi cariData().

## 4. Compiler dan Lingkungan Pengujian

Lingkungan yang digunakan:

Bahasa pemrograman: C

Editor: Visual Studio Code

Sistem operasi: Windows

Compiler: GCC (jika compiler yang digunakan adalah GCC)

Perintah kompilasi:

gcc nama_file.c -o program

Ganti nama_file.c dengan nama file program yang digunakan.

Cara menjalankan program:

.`\program`{=tex}

Perintah tersebut digunakan melalui terminal VS Code pada Windows.

Contoh Penggunaan

Jalankan program melalui terminal.

Masukkan nama pengguna.

Pilih menu tambah data.

Masukkan judul film, series, atau buku.

Pilih jenis data, masukkan jumlah durasi atau halaman, progres, dan
prioritas.

Gunakan menu lihat data untuk menampilkan data yang sudah dimasukkan.

Gunakan menu lainnya untuk mengubah progres, mencari judul, mengurutkan
prioritas, atau melihat rekap.

Pilih menu keluar untuk mengakhiri program dan menyimpan data.

## 5. Link File Repository

Berikut merupakan kumpulan dokumen pendukung proyek:

rancangan : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/rancangan.md
usulan masalah : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/usulan-masalah.md
catatan proses : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/catatan-proses.md
laporan : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/laporan.md
penggunaan ai : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/penggunaan-ai.md
pengujian : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/pengujian.md
tugas akhir : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa/blob/main/docs/tugas-akhir-individu-algoritma-c.md

link tugas akhir overall : https://github.com/nadifaa-hub/tugas-akhir-alpro-c-prinsa

## 6. Link Video Presentasi

Video presentasi berisi penjelasan mengenai tujuan program, cara kerja,
fitur-fitur, serta demonstrasi penggunaan Program Pencatat Tontonan.

Link Video Presentasi: 
1. https://drive.google.com/drive/folders/1aUVEA6Q9WMLUui0FOhfkq8JaWovQSSoz?usp=drive_link
2. https://www.instagram.com/reel/Dgu5yVwpqk0/?lqvp=emNvNGh4eWFkajkz

## 7. Keterbatasan Program dan Sumber Pustaka/Kode

### A. Keterbatasan Program

Program ini masih memiliki beberapa keterbatasan, yaitu:

Hanya dapat dijalankan melalui terminal.

Kapasitas penyimpanan dibatasi maksimal 50 data.

Belum tersedia fitur untuk menghapus data.

Pencarian judul harus menggunakan tulisan yang sama persis.

Belum menggunakan database, sehingga penyimpanan masih menggunakan file
teks (data_tontonan.txt).

### B. Sumber Pustaka dan Kode

Dalam pembuatan program ini, sumber yang digunakan meliputi:

Materi pembelajaran algoritma dan pemrograman bahasa C.

Referensi penggunaan bahasa C, seperti stdio.h dan string.h.

Dokumentasi dan contoh penggunaan fungsi dasar bahasa C.

AI sebagai alat bantu untuk mencari ide, memahami konsep, memberikan
contoh kode, dan membantu menemukan kesalahan program.

Kode program dikembangkan dan disesuaikan kembali berdasarkan kebutuhan
proyek, kemudian diuji menggunakan Visual Studio Code.
