# LAPORAN AKHIR
# Sistem Pencatatan dan Pemantauan Progres Watchlist Anime

## 1. Analisis Masalah

Menonton anime merupakan salah satu hiburan yang dapat dilakukan pada waktu luang. akan tetapi, timbul beberapa kesulitan jika mengikuti beberapa judul anime sekaligus, terutama dalam hal mengingat judul anime yang belum, sedang, maupun yang tela selesai ditonton.

Berdasarkan pengalaman pribadi dalam menonton beberapa judul anime, terdapat kesulitan dalam mengelola daftar tontonan. Kesulitan tersebut meliputi mengingat judul anime yang belum, sedang, maupun yang telah selesai ditonton. Hal ini menyebabkan pengelolaan daftar tontonan menjadi kurang teratur dan sering membuat penonton sangat sulit dalam memantau progres tontonanya.

Masalah tersebut menjadi dasar pembuatan program Watchlist Anime yang ditujukan bagi penonton anime yang ingin mencatat dan memantau perkembangan tontonan mereka secara lebih teratur.

## 2. Solusi dan Manfaat Program

Program Sistem Pencatatan dan Pemantauan Progres Watchlist Anime dibuat menggunakan bahasa C dan dijalankan melalui terminal di vscode.

Program ini menyediakan beberapa fitur utama, yaitu:

1. **Tambah Anime:** Menambahkan judul anime, genre, total episode, dan jumlah episode yang telah ditonton.
2. **Tampilkan Anime:** Menampilkan seluruh data anime beserta progres menontonnya.
3. **Cari Anime:** Mencari anime berdasarkan judul.
4. **Urutkan Anime:** Mengurutkan daftar anime berdasarkan persentase progres menonton dari yang tertinggi ke terendah.
5. **Update Episode:** Memperbarui jumlah episode yang telah ditonton.
6. **Statistik:** Menampilkan jumlah anime berdasarkan status menonton serta persentase progres keseluruhan.

Program juga menentukan status anime secara otomatis, yaitu Belum, Sedang, dan Selesai ditonton.

Dengan adanya program ini, pengguna dapat mengelola daftar tontonan dan mengetahui perkembangan menonton anime dengan lebih mudah.

## 3. Rancangan Data dan Algoritma

Program menggunakan `struct` bernama `Anime` untuk menyimpan informasi setiap anime. Struktur tersebut memiliki empat atribut:

| Atribut | Tipe Data | Keterangan |
|---|---|---|
| judul | char[50] | Judul anime |
| genre | char[30] | Genre anime |
| totalEpisode | int | Jumlah seluruh episode |
| episodeDitonton | int | Jumlah episode yang telah ditonton |

Data disimpan menggunakan array of struct bernama `daftarAnime` dengan kapasitas maksimal 20 data. Pada awal program tersedia 5 data anime contoh sebagai bahan demonstrasi.

Beberapa algoritma yang digunakan dalam program adalah:

**a. Linear Search**

Algoritma Linear Search digunakan untuk mencari anime berdasarkan judul. Program memeriksa data satu per satu mulai dari indeks pertama hingga data ditemukan atau seluruh data selesai diperiksa.

Algoritma ini dipilih karena jumlah data yang dikelola relatif kecil dan pencarian dapat dilakukan tanpa harus mengurutkan data terlebih dahulu.

**b. Bubble Sort**

Algoritma Bubble Sort digunakan untuk mengurutkan anime berdasarkan persentase progres menonton dari yang tertinggi ke terendah. Program membandingkan dua data yang berdekatan, kemudian menukarnya apabila urutannya belum sesuai.

Persentase progres dihitung menggunakan rumus:

Persentase Progres = (Episode Ditonton / Total Episode) × 100%

Bubble Sort dipilih karena cara kerjanya sederhana dan mudah dipahami serta sesuai untuk kapasitas data program yang maksimal 20 anime.

**c. Perhitungan Statistik**

Program menghitung jumlah anime berdasarkan status menonton, total episode yang telah ditonton, total seluruh episode, serta persentase progres keseluruhan.

## 4. Pembagian Fungsi Program

Program dibagi menjadi beberapa fungsi agar setiap bagian memiliki tugas yang jelas.

| Fungsi | Kegunaan |
|---|---|
| `bacaAngka()` | Membaca dan memvalidasi input angka dari pengguna. |
| `tambahAnime()` | Menambahkan data anime baru. |
| `tampilkanAnime()` | Menampilkan seluruh daftar anime. |
| `cariAnime()` | Mencari anime berdasarkan judul menggunakan Linear Search. |
| `urutkanAnime()` | Mengurutkan progres anime menggunakan Bubble Sort. |
| `updateEpisode()` | Memperbarui jumlah episode yang telah ditonton. |
| `tampilkanStatistik()` | Menghitung dan menampilkan statistik tontonan. |
| `main()` | Menampilkan menu utama dan mengatur jalannya program. |

Pembagian fungsi tersebut membuat program lebih terstruktur dan memudahkan proses pengembangan maupun pemeliharaan kode.

## 5. Batasan Program

Program ini masih memiliki beberapa keterbatasan, yaitu:

1. Data anime hanya disimpan sementara di dalam memori sehingga akan hilang ketika program ditutup.
2. Kapasitas penyimpanan dibatasi maksimal 20 data anime.
3. Pencarian judul menggunakan pencocokan teks secara tepat sehingga penulisan judul harus sesuai dengan data yang tersimpan.
4. Program belum menyediakan fitur untuk menghapus data anime.
5. Program hanya berjalan melalui terminal dan belum memiliki tampilan antarmuka grafis.

## 6. Kesimpulan

Program Sistem Pencatatan dan Pemantauan Progres Watchlist Anime dibuat sebagai solusi untuk membantu penonton untuk mengelola daftar tontonan anime. Melalui penerapan bahasa C, program dapat membantu pengguna mencatat dan memantau progres menonton anime secara lebih teratur.

Meskipun masih memiliki beberapa keterbatasan, program ini telah menerapkan konsep dasar algoritma dan pemrograman C sesuai dengan tujuan tugas akhir.
