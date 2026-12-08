# RANCANGAN PROGRAM
## Sistem Pencatatan dan Pemantauan Progres Watchlist Anime

### 1. Rancangan Struktur Data (Struct)

Program menggunakan struktur data `struct Anime` untuk menyimpan informasi setiap anime.

Atribut yang digunakan:

| Atribut | Tipe Data | Keterangan |
|---|---|---|
| judul | char[50] | Menyimpan judul anime |
| genre | char[30] | Menyimpan genre anime |
| totalEpisode | int | Jumlah keseluruhan episode |
| episodeDitonton | int | Jumlah episode yang telah ditonton |

Seluruh data anime disimpan dalam array `daftarAnime` dengan kapasitas maksimal 20 data.

Variabel `jumlahAnime` digunakan untuk menghitung jumlah data anime yang tersimpan.

### 2. Daftar Fungsi Program

| No. | Nama Fungsi | Tanggung Jawab |
|---|---|---|
| 1 | main() | Menampilkan menu utama dan mengatur jalannya program |
| 2 | bacaAngka() | Membaca input angka dan menangani input yang tidak valid |
| 3 | tambahAnime() | Menambahkan data anime baru |
| 4 | tampilkanAnime() | Menampilkan seluruh data anime |
| 5 | cariAnime() | Mencari anime berdasarkan judul |
| 6 | urutkanAnime() | Mengurutkan anime berdasarkan persentase progres tontonan menggunakan Bubble Sort |
| 7 | updateEpisode() | Memperbarui jumlah episode yang telah ditonton |
| 8 | tampilkanStatistik() | Menghitung dan menampilkan statistik progres tontonan |

### 3. Rancangan Algoritma

**A. Algoritma Menu Utama**

1. Mulai program.
2. Tampilkan menu utama.
3. Pengguna memasukkan pilihan.
4. Program memeriksa pilihan menggunakan switch.
5. Jalankan fungsi sesuai pilihan pengguna.
6. Ulangi menu sampai pengguna memilih keluar.

**B. Algoritma Tambah Anime**

1. Periksa apakah kapasitas data sudah penuh.
2. Jika penuh, tampilkan pesan.
3. Jika belum penuh, masukkan judul dan genre anime.
4. Masukkan jumlah total episode.
5. Masukkan jumlah episode yang telah ditonton.
6. Validasi jumlah episode.
7. Jika valid, simpan data dan tambahkan jumlahAnime.
8. Jika tidak valid, tampilkan pesan kesalahan.

**C. Algoritma Tampilkan Anime**

1. Periksa apakah daftar anime kosong.
2. Jika kosong, tampilkan pesan.
3. Jika tidak kosong, tampilkan seluruh data anime.
4. Tampilkan judul, genre, jumlah episode, dan status tontonan.

**D. Algoritma Searching**

1. Periksa apakah daftar anime kosong.
2. Masukkan judul anime yang ingin dicari.
3. Periksa setiap data anime menggunakan Linear Search.
4. Bandingkan judul yang dicari dengan judul pada array.
5. Jika ditemukan, tampilkan informasi anime.
6. Jika tidak ditemukan, tampilkan pesan bahwa anime tidak tersedia.

**E. Algoritma Sorting**

1. Periksa apakah data anime tersedia.
2. Bandingkan persentase progres dua anime yang berdekatan.
3. Jika progres anime pertama lebih kecil, tukarkan posisinya.
4. Ulangi proses menggunakan Bubble Sort sampai data terurut.
5. Tampilkan daftar anime berdasarkan progres tertinggi ke terendah.

**F. Algoritma Update Episode**

1. Periksa apakah daftar anime kosong.
2. Masukkan judul anime yang ingin diperbarui.
3. Cari anime berdasarkan judul.
4. Jika ditemukan, masukkan jumlah episode terbaru yang telah ditonton.
5. Validasi agar jumlah episode tidak kurang dari 0 dan tidak melebihi total episode.
6. Simpan perubahan jika valid.
7. Tampilkan pesan hasil pembaruan.

**G. Algoritma Statistik**

1. Periksa apakah daftar anime kosong.
2. Siapkan variabel penghitung anime belum ditonton, sedang ditonton, dan selesai.
3. Hitung total episode yang telah ditonton dan total seluruh episode.
4. Hitung persentase progres keseluruhan.
5. Tampilkan hasil statistik.

### 4. Pseudocode Program

**A. Menu Utama**

MULAI

Tampilkan menu utama

ULANGI:
- Tampilkan pilihan menu
- Baca pilihan pengguna
- Jika pilihan = 1, panggil tambahAnime()
- Jika pilihan = 2, panggil tampilkanAnime()
- Jika pilihan = 3, panggil cariAnime()
- Jika pilihan = 4, panggil urutkanAnime()
- Jika pilihan = 5, panggil updateEpisode()
- Jika pilihan = 6, panggil tampilkanStatistik()
- Jika pilihan = 7, tampilkan pesan keluar
- Selain itu, tampilkan pesan pilihan tidak valid

SELAMA pilihan bukan 7

SELESAI

**B. Tambah Anime**

MULAI

Jika jumlahAnime sama dengan kapasitas maksimal:
- Tampilkan pesan kapasitas penuh

Jika tidak:
- Input judul anime
- Input genre anime
- Input total episode
- Input episode yang telah ditonton

Jika total episode lebih dari 0 DAN episode ditonton berada antara 0 sampai total episode:
- Simpan data anime
- Tambahkan jumlahAnime
- Tampilkan pesan berhasil
Jika tidak:
- Tampilkan pesan input tidak valid

SELESAI

**C. Cari Anime (Linear Search)**

MULAI

Jika jumlahAnime = 0:
- Tampilkan pesan data kosong

Jika tidak:
- Input judul anime yang dicari
- Set ditemukan = 0

Untuk setiap data anime:
- Bandingkan judul pencarian dengan judul pada array
- Jika sama:
  - Tampilkan data anime
  - Set ditemukan = 1
  - Hentikan pencarian

Jika ditemukan = 0:
- Tampilkan pesan anime tidak ditemukan

SELESAI

**D. Urutkan Anime (Bubble Sort)**

MULAI

Jika jumlahAnime = 0:
- Tampilkan pesan data kosong

Jika tidak:
- Ulangi perbandingan data anime yang berdekatan
- Hitung persentase progres masing-masing anime
- Jika progres anime pertama lebih kecil:
  - Tukarkan kedua data anime
- Ulangi sampai seluruh data terurut

Tampilkan daftar anime

SELESAI

**E. Update Episode**

MULAI

Jika jumlahAnime = 0:
- Tampilkan pesan data kosong

Jika tidak:
- Input judul anime
- Cari judul anime dalam array

Jika ditemukan:
- Input jumlah episode terbaru
- Validasi jumlah episode
- Jika valid, perbarui episodeDitonton
- Jika tidak valid, tampilkan pesan kesalahan

Jika tidak ditemukan:
- Tampilkan pesan anime tidak ditemukan

SELESAI

**F. Statistik Anime**

MULAI

Jika jumlahAnime = 0:
- Tampilkan pesan data kosong

Jika tidak:
- Siapkan penghitung status anime
- Hitung jumlah anime belum ditonton
- Hitung jumlah anime sedang ditonton
- Hitung jumlah anime selesai
- Hitung total episode ditonton
- Hitung total seluruh episode
- Hitung persentase progres keseluruhan
- Tampilkan seluruh statistik

SELESAI
