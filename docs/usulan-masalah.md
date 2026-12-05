# Usulan Masalah: Pencatat Daftar Tonton / Baca

**Nama:** [Nama Lengkap]

## 1. Latar Belakang
Banyak orang mengisi waktu santai atau *healing* dengan menonton film atau series dan membaca novel atau komik. Sering kali beberapa judul diikuti sekaligus. Karena diselingi kesibukan sehari-hari, kita jadi lupa sudah sampai episode atau halaman berapa. Jadi, diperlukan catatan pribadi yang sederhana agar waktu santai tidak habis untuk mengingat progres terakhir.

## 2. Konteks, Pengguna, dan Cara Saat Ini
- **Konteks:** saat ingin mencatat atau melanjutkan tontonan dan bacaan.
- **Pengguna:** siapa saja yang ingin mencatat daftar pribadinya. Pengguna cukup memasukkan nama.
- **Cara saat ini:** mengandalkan ingatan, riwayat aplikasi, screenshot, atau catatan di ponsel.
- **Kesulitan:** lupa progres terakhir, sulit mencari judul, dan bingung memilih mana yang diselesaikan dulu.

## 3. Bukti Empathize (Catatan Pengalaman)
[Sesuaikan dengan kejadian asli] Saya pernah ingin melanjutkan series berjudul [judul samaran] setelah tertunda sekitar [lama waktu]. Saya lupa episode terakhir yang ditonton, sehingga harus membuka beberapa episode untuk mengingatnya.

## 4. Solusi dan Manfaat
Program terminal berbahasa C dengan fitur:
- memasukkan nama pengguna dan ganti pengguna;
- menambah dan menampilkan daftar milik pengguna;
- memperbarui progres episode, halaman, atau menit;
- menghitung persentase, status, rekap, dan saran judul yang dilanjutkan;
- mengurutkan dan mencari data;
- keluar melalui menu.

Manfaatnya, setiap pengguna bisa melihat progresnya sendiri dan memilih judul yang ingin dilanjutkan dengan lebih cepat.

## 5. Rencana Data
Data disimpan dalam *array of struct* berkapasitas 50 data (dipakai bersama), dengan minimal 5 data contoh (simulasi).

| Atribut | Tipe | Keterangan |
|---|---|---|
| id | int | Nomor unik |
| pemilik | char[50] | Nama pengguna |
| judul | char[50] | Judul tontonan atau bacaan |
| jenis | int | 1 = Film, 2 = Series, 3 = Buku |
| total | int | Total menit, episode, atau halaman (lebih dari 0) |
| progres | int | 0 sampai total |
| prioritas | int | 1 (rendah) sampai 5 (tinggi) |

## 6. Rencana Sorting dan Searching
- **Sorting:** *selection sort* berdasarkan prioritas tertinggi, agar judul terpenting muncul paling atas.
- **Searching:** *linear search* berdasarkan judul pada data milik pengguna. Cara ini sederhana dan tidak memerlukan data terurut.

## 7. Validasi
Program menangani menu salah, nama atau judul kosong, data kosong atau penuh, data tidak ditemukan, dan angka di luar rentang.

## 8. Batasan
- Berjalan di terminal, tanpa GUI, internet, atau basis data.
- Tanpa password. Pengguna dibedakan dari nama, dan huruf besar atau kecil berpengaruh.
- Tidak memutar video atau menampilkan isi buku.
- Data tambahan hilang saat program ditutup.
