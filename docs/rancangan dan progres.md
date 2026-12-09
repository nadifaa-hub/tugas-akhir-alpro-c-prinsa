# RANCANGAN DAN PROGRES PROGRAM
## Program Pencatat Tontonan

### 1. Pseudocode
1. Memulai program.
2. Memasukkan nama pengguna.
3. Menampilkan menu utama.
4. Memilih fitur yang tersedia.
5. Menjalankan fitur sesuai pilihan pengguna.
6. Menyimpan data ke dalam file.
7. Mengulangi menu hingga pengguna memilih keluar.
8. Mengakhiri program.

### 2. Rancangan Struct
Program menggunakan `struct Data` untuk menyimpan informasi, yaitu ID, nama pemilik, judul, jenis, total durasi/episode/halaman, progres, dan prioritas.

### 3. Daftar Fungsi
- `bacaNama()` : memeriksa nama pengguna.
- `bacaJudul()` : memeriksa judul.
- `tambahSatuData()` : menambahkan data.
- `tampilkanData()` : menampilkan daftar data.
- `ubahProgres()` : memperbarui progres.
- `urutkanData()` : mengurutkan berdasarkan prioritas.
- `cariData()` : mencari judul.
- `rekapData()` : menampilkan ringkasan data.
- `simpanDataFile()` : menyimpan data.
- `bacaDataFile()` : membaca data dari file.

### 4. Kode Nonfinal yang Dapat Dijalankan
Pada tahap awal, program telah dapat menerima input judul dan progres, menyimpan data sementara menggunakan `struct`, serta menampilkan kembali data yang telah dimasukkan. Selanjutnya, program dikembangkan dengan menambahkan fitur pencarian, pengurutan, dan penyimpanan data ke dalam file.

### 5. Kendala dan Upaya Perbaikan
**Kendala:** beberapa fitur terkadang tidak berjalan sesuai yang diinginkan

**Upaya perbaikan:** Memeriksa kembali fungsi validasi dan proses pembacaan input, serta kode utama agar program dapat mengenali membaca program dengan benar.
