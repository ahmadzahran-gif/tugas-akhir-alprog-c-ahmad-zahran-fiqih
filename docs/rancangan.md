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

PROGRAM AnimeWatchlistTracker

KONSTANTA
    MAX_ANIME = 20

TIPE DATA
    Anime
        judul           : string (maks. 49 karakter)
        genre           : string (maks. 29 karakter)
        totalEpisode    : integer
        episodeDitonton : integer

VARIABEL GLOBAL
    daftarAnime : array [0..MAX_ANIME-1] of Anime
    jumlahAnime : integer

INISIALISASI
    daftarAnime[0] ← ("Death Note", "Mystery", 37, 25)
    daftarAnime[1] ← ("Fullmetal Alchemist Brotherhood", "Action", 64, 64)
    daftarAnime[2] ← ("Violet Evergarden", "Drama", 13, 8)
    daftarAnime[3] ← ("Erased", "Thriller", 12, 12)
    daftarAnime[4] ← ("Your Lie in April", "Romance", 22, 5)
    jumlahAnime ← 5


// ========== PROGRAM UTAMA ==========
MULAI
    DEKLARASI pilihan, hasil : integer

    ULANGI
        TAMPILKAN menu:
            1. Tambah Anime
            2. Tampilkan Watchlist
            3. Cari Anime
            4. Urutkan Progres Anime
            5. Update Episode
            6. Statistik Watchlist
            7. Keluar
        TAMPILKAN "Pilih menu: "

        hasil ← bacaAngka(pilihan)

        JIKA hasil = -1 MAKA
            TAMPILKAN "Input selesai. Program dihentikan."
            KELUAR dari perulangan
        AKHIR JIKA

        JIKA hasil = 0 MAKA
            TAMPILKAN "Input harus berupa angka!"
            LANJUTKAN ke pengecekan kondisi perulangan
        AKHIR JIKA

        PILIH pilihan
            KASUS 1 : tambahAnime()
            KASUS 2 : tampilkanAnime()
            KASUS 3 : cariAnime()
            KASUS 4 : urutkanAnime()
            KASUS 5 : updateEpisode()
            KASUS 6 : tampilkanStatistik()
            KASUS 7 : TAMPILKAN "Terima kasih telah menggunakan program!"
            LAINNYA : TAMPILKAN "Pilihan tidak valid!"
        AKHIR PILIH
    SELAMA pilihan ≠ 7
SELESAI


// ========== BACA DAN VALIDASI ANGKA ==========
FUNGSI bacaAngka(OUTPUT angka) : integer
    hasil ← BACA bilangan bulat ke angka

    JIKA input sudah berakhir (EOF) MAKA
        KEMBALIKAN -1
    AKHIR JIKA

    JIKA hasil gagal dibaca sebagai angka MAKA
        BUANG sisa karakter sampai akhir baris
        KEMBALIKAN 0
    AKHIR JIKA

    BUANG sisa karakter sampai akhir baris
    KEMBALIKAN 1
AKHIR FUNGSI


// ========== TENTUKAN DAN TAMPILKAN STATUS ==========
// Di kode C, logika ini ditulis langsung di tampilkanAnime dan cariAnime
PROSEDUR tampilkanStatus(a : Anime)
    JIKA a.episodeDitonton = 0 MAKA
        TAMPILKAN "Status: Belum Ditonton"
    LAIN JIKA a.episodeDitonton = a.totalEpisode MAKA
        TAMPILKAN "Status: Selesai"
    LAINNYA
        TAMPILKAN "Status: Sedang Ditonton"
    AKHIR JIKA
AKHIR PROSEDUR


// ========== TAMBAH ANIME ==========
PROSEDUR tambahAnime()
    JIKA jumlahAnime ≥ MAX_ANIME MAKA
        TAMPILKAN "Watchlist sudah penuh!"
        KEMBALI
    AKHIR JIKA

    BACA daftarAnime[jumlahAnime].judul
    JIKA gagal MAKA TAMPILKAN "Judul tidak valid!", KEMBALI

    BACA daftarAnime[jumlahAnime].genre
    JIKA gagal MAKA TAMPILKAN "Genre tidak valid!", KEMBALI

    TAMPILKAN "Masukkan total episode: "
    JIKA bacaAngka(total) ≠ 1 MAKA
        TAMPILKAN "Input total episode tidak valid!", KEMBALI

    TAMPILKAN "Masukkan episode yang sudah ditonton: "
    JIKA bacaAngka(ditonton) ≠ 1 MAKA
        TAMPILKAN "Input episode ditonton tidak valid!", KEMBALI

    JIKA total ≤ 0 ATAU ditonton < 0 ATAU ditonton > total MAKA
        TAMPILKAN "Data episode tidak valid!"
        KEMBALI
    AKHIR JIKA

    daftarAnime[jumlahAnime].totalEpisode ← total
    daftarAnime[jumlahAnime].episodeDitonton ← ditonton
    jumlahAnime ← jumlahAnime + 1
    TAMPILKAN "Anime berhasil ditambahkan!"
AKHIR PROSEDUR


// ========== TAMPILKAN WATCHLIST ==========
PROSEDUR tampilkanAnime()
    JIKA jumlahAnime = 0 MAKA
        TAMPILKAN "Watchlist masih kosong!"
        KEMBALI
    AKHIR JIKA

    UNTUK i ← 0 SAMPAI jumlahAnime - 1
        TAMPILKAN nomor (i + 1), judul, genre
        TAMPILKAN episodeDitonton "/" totalEpisode
        tampilkanStatus(daftarAnime[i])
    AKHIR UNTUK
AKHIR PROSEDUR


// ========== CARI ANIME (Sequential Search) ==========
PROSEDUR cariAnime()
    JIKA jumlahAnime = 0 MAKA
        TAMPILKAN "Watchlist masih kosong!"
        KEMBALI
    AKHIR JIKA

    BACA judulCari
    JIKA gagal MAKA TAMPILKAN "Judul tidak valid!", KEMBALI

    ditemukan ← SALAH

    UNTUK i ← 0 SAMPAI jumlahAnime - 1
        // dibandingkan karakter per karakter, huruf besar/kecil berpengaruh
        JIKA judulCari = daftarAnime[i].judul MAKA
            TAMPILKAN "Anime ditemukan!"
            TAMPILKAN judul, genre, episodeDitonton "/" totalEpisode
            tampilkanStatus(daftarAnime[i])
            ditemukan ← BENAR
            KELUAR dari perulangan
        AKHIR JIKA
    AKHIR UNTUK

    JIKA ditemukan = SALAH MAKA
        TAMPILKAN "Anime tidak ditemukan!"
    AKHIR JIKA
AKHIR PROSEDUR


// ========== URUTKAN (Bubble Sort, progres terbesar dulu) ==========
PROSEDUR urutkanAnime()
    JIKA jumlahAnime = 0 MAKA
        TAMPILKAN "Watchlist masih kosong!"
        KEMBALI
    AKHIR JIKA

    UNTUK i ← 0 SAMPAI jumlahAnime - 2
        UNTUK j ← 0 SAMPAI jumlahAnime - i - 2
            progres1 ← daftarAnime[j].episodeDitonton / daftarAnime[j].totalEpisode
            progres2 ← daftarAnime[j+1].episodeDitonton / daftarAnime[j+1].totalEpisode

            JIKA progres1 < progres2 MAKA
                TUKAR daftarAnime[j] DENGAN daftarAnime[j+1]
            AKHIR JIKA
        AKHIR UNTUK
    AKHIR UNTUK

    TAMPILKAN "Anime berhasil diurutkan berdasarkan progres!"
    tampilkanAnime()
AKHIR PROSEDUR


// ========== UPDATE EPISODE ==========
PROSEDUR updateEpisode()
    JIKA jumlahAnime = 0 MAKA
        TAMPILKAN "Watchlist masih kosong!"
        KEMBALI
    AKHIR JIKA

    BACA judulCari
    JIKA gagal MAKA TAMPILKAN "Judul tidak valid!", KEMBALI

    ditemukan ← SALAH

    UNTUK i ← 0 SAMPAI jumlahAnime - 1
        JIKA judulCari = daftarAnime[i].judul MAKA
            ditemukan ← BENAR
            TAMPILKAN judul, episodeDitonton "/" totalEpisode
            TAMPILKAN "Masukkan episode terbaru: "

            JIKA bacaAngka(episodeBaru) ≠ 1 MAKA
                TAMPILKAN "Input episode tidak valid!", KEMBALI

            JIKA episodeBaru < 0 ATAU episodeBaru > daftarAnime[i].totalEpisode MAKA
                TAMPILKAN "Jumlah episode tidak valid!", KEMBALI

            daftarAnime[i].episodeDitonton ← episodeBaru
            TAMPILKAN "Progres anime berhasil diperbarui!"
            KELUAR dari perulangan
        AKHIR JIKA
    AKHIR UNTUK

    JIKA ditemukan = SALAH MAKA
        TAMPILKAN "Anime tidak ditemukan!"
    AKHIR JIKA
AKHIR PROSEDUR


// ========== STATISTIK ==========
PROSEDUR tampilkanStatistik()
    JIKA jumlahAnime = 0 MAKA
        TAMPILKAN "Watchlist masih kosong!"
        KEMBALI
    AKHIR JIKA

    selesai ← 0, berjalan ← 0, belum ← 0
    totalDitonton ← 0, totalEpisode ← 0

    UNTUK i ← 0 SAMPAI jumlahAnime - 1
        totalDitonton ← totalDitonton + daftarAnime[i].episodeDitonton
        totalEpisode ← totalEpisode + daftarAnime[i].totalEpisode

        JIKA daftarAnime[i].episodeDitonton = 0 MAKA
            belum ← belum + 1
        LAIN JIKA daftarAnime[i].episodeDitonton = daftarAnime[i].totalEpisode MAKA
            selesai ← selesai + 1
        LAINNYA
            berjalan ← berjalan + 1
        AKHIR JIKA
    AKHIR UNTUK

    rataRata ← (totalDitonton / totalEpisode) × 100    // pembagian desimal

    TAMPILKAN jumlahAnime, belum, berjalan, selesai
    TAMPILKAN totalDitonton, rataRata (2 angka desimal)
AKHIR PROSEDUR
