# Rancangan Program: Pencatat Daftar Tonton / Baca

## 1. Gambaran Program
Program sederhana berbahasa C untuk mencatat film, series, dan buku. Setiap pengguna memasukkan nama dan punya daftarnya sendiri.

## 2. Data yang Disimpan

| Data | Keterangan |
|---|---|
| id | Nomor data |
| pemilik | Nama pengguna |
| judul | Judul film, series, atau buku |
| jenis | 1 = Film, 2 = Series, 3 = Buku |
| total | Total menit, episode, atau halaman |
| progres | Yang sudah ditonton atau dibaca |
| prioritas | 1 sampai 5 (5 paling penting) |

Data disimpan dalam *array of struct* (maksimal 50), dengan 5 data contoh di awal.

## 3. Fitur
1. Tambah data
2. Tampilkan data
3. Update progres
4. Urutkan berdasarkan prioritas (*selection sort*, karena mudah dipahami)
5. Cari berdasarkan judul (*linear search*, karena data tidak perlu urut)
6. Rekap status (Belum Mulai, Berjalan, Selesai) dan saran judul yang dilanjutkan
7. Ganti pengguna
0. Keluar

## 4. Fungsi
- `tambahData`
- `tampilkanData`
- `updateProgres`
- `urutkanData`
- `cariData`
- `tampilkanRekap`

## 5. Validasi
- Pilihan menu atau angka yang salah harus diisi ulang.
- Nama dan judul tidak boleh kosong.
- Data tidak bisa ditambah jika sudah penuh.
- Muncul pesan jika data kosong atau tidak ditemukan.
