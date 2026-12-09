# Sistem Pencatatan dan Pemantauan Progres Watchlist Anime

**Nama: Ahmad Zahran Fiqih**                                                                

**Kelas: 1B**

**Mata Kuliah: Algoritma dan Pemrograman** 

## 1. Deskripsi Proyek

Sistem Pencatatan dan Pemantauan Progres Watchlist Anime merupakan program berbasis terminal yang dibuat menggunakan bahasa C.

Program ini bertujuan membantu penonton anime dalam mencatat daftar anime yang sedang ditonton, belum ditonton, maupun telah selesai ditonton. Program juga menyediakan fitur pencarian, pengurutan progres, pembaruan episode, dan statistik tontonan.

## 2. Latar Belakang Masalah

Penonton yang mengikuti beberapa judul anime terkadang mengalami kesulitan mengingat judul anime serta progres episode yang telah ditonton. Akibatnya, daftar tontonan menjadi kurang teratur dan progres menonton sulit dipantau.

Program ini dibuat sebagai solusi sederhana untuk membantu pencatatan dan pemantauan daftar tontonan anime.

## 3. Fitur Program

1. **Tambah Anime** — Menambahkan judul anime beserta genre dan jumlah episodenya.
2. **Tampilkan Anime** — Menampilkan seluruh daftar anime beserta progres dan status tontonan.
3. **Cari Anime** — Mencari anime berdasarkan judul.
4. **Urutkan Progres** — Mengurutkan anime berdasarkan persentase progres menonton dari tertinggi ke terendah.
5. **Update Episode** — Memperbarui jumlah episode yang telah ditonton.
6. **Statistik Tontonan** — Menampilkan ringkasan jumlah anime berdasarkan status serta total progres episode.
7. **Keluar Program** — Mengakhiri program.

## 4. Penerapan Konsep Pemrograman

| Konsep | Implementasi |
|---|---|
| Struct | `struct Anime` untuk menyimpan informasi anime |
| Array | `daftarAnime[MAX_ANIME]` sebagai tempat penyimpanan data |
| Fungsi | Program dibagi menjadi beberapa fungsi dengan tanggung jawab berbeda |
| Searching | Linear Search pada fungsi `cariAnime()` |
| Sorting | Bubble Sort pada fungsi `urutkanAnime()` |
| Validasi | Pemeriksaan input, kapasitas data, dan rentang episode |

### Pembagian Fungsi

- `bacaAngka()` — Membaca dan memvalidasi input angka.
- `tambahAnime()` — Menambahkan data anime.
- `tampilkanAnime()` — Menampilkan daftar anime.
- `cariAnime()` — Mencari anime berdasarkan judul.
- `urutkanAnime()` — Mengurutkan progres menonton.
- `updateEpisode()` — Memperbarui progres episode.
- `tampilkanStatistik()` — Menampilkan statistik tontonan.
- `main()` — Mengatur menu dan alur utama program.

## 5. Struktur Repository

```text
tugas-akhir-alprog-c-ahmad-zahran-fiqih/
├── README.md
├── src/
│   └── main.c
└── docs/
    ├── usulan-masalah.md
    ├── rancangan.md
    ├── laporan.md
    ├── pengujian.md
    ├── catatan-proses.md
    └── penggunaan-ai.md
```

## 6. Cara Menjalankan Program

**Persyaratan:**
- Compiler bahasa C, seperti GCC.
- Terminal atau Visual Studio Code.

**Kompilasi menggunakan GCC:**

```bash
gcc src/main.c -o watchlist
```

**Menjalankan program di Windows:**

```powershell
.\watchlist.exe
```

## 7. Contoh Penggunaan

Saat program dijalankan, pengguna akan menemukan menu utama yang menyediakan pilihan fitur.

Contoh alur penggunaan:

1. Memilih menu tambah anime.
2. Memasukkan judul, genre, jumlah episode, dan episode yang telah ditonton.
3. Menampilkan daftar anime.
4. Mencari anime berdasarkan judul.
5. Mengurutkan daftar berdasarkan progres menonton.
6. Melihat statistik tontonan.

## 8. Dokumentasi

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## 9. Video Presentasi

[Masukkan tautan video presentasi di sini]

## 10. Keterbatasan Program

- Kapasitas penyimpanan dibatasi maksimal 20 data anime.
- Data hanya disimpan sementara selama program berjalan.
- Pencarian judul menggunakan pencocokan teks yang bersifat case-sensitive dan harus sesuai dengan judul yang tersimpan.
- Program belum menyediakan fitur edit atau hapus data anime.
- Program hanya berjalan melalui terminal dan belum memiliki antarmuka grafis.

## 11. Sumber dan Referensi

1. **Materi Perkuliahan Algoritma dan Pemrograman C** — Digunakan sebagai dasar penerapan konsep variabel, percabangan, perulangan, fungsi, array, struct, sorting, dan searching.
2. **Dokumen Panduan Tugas Akhir Individu Algoritma dan Pemrograman C** — Digunakan sebagai acuan persyaratan dan penyusunan proyek.
3. **cppreference – C Language Reference:** https://en.cppreference.com/w/c — Referensi pendukung untuk memahami bahasa C dan pustaka standarnya.
4. **GNU Compiler Collection (GCC) Documentation:** https://gcc.gnu.org/onlinedocs/ — Referensi penggunaan compiler GCC.
5. **OpenAI ChatGPT** — Digunakan sebagai alat bantu untuk berdiskusi mengenai pemilihan ide, rancangan program, pemahaman konsep, pengembangan kode, serta penyusunan dokumentasi. Rincian penggunaan AI dijelaskan dalam [penggunaan-ai.md](docs/penggunaan-ai.md).

## 12. Link Video
https://youtu.be/W9_Ms4jkJ60
