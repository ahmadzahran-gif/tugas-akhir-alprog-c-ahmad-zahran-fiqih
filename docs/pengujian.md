# Pengujian Program Watchlist Anime

## 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan bahwa program Sistem Pencatatan dan Pemantauan Progres Watchlist Anime dapat berjalan sesuai dengan fungsi yang telah dirancang. Pengujian juga bertujuan untuk mengetahui apakah program mampu menangani berbagai kondisi input, termasuk input yang tidak valid.

## 2. Skenario Pengujian

Pengujian dilakukan menggunakan beberapa skenario untuk memeriksa fitur utama dan validasi pada program.

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
|---|---|---|---|---|---|
| 1 | Menambahkan anime baru dengan judul, genre, total episode, dan episode ditonton yang valid. | Data anime berhasil ditambahkan ke dalam daftar. | Data anime berhasil ditambahkan ke dalam daftar. | Berhasil | Pengujian fitur tambah anime. |
| 2 | Menampilkan daftar anime ketika tidak terdapat data (`jumlahAnime = 0`). | Program menampilkan informasi belum ada data anime. |  Program menampilkan informasi belum ada data anime. | Berhasil | Pengujian kondisi data kosong. |
| 3 | Mencari anime dengan judul yang tersedia, misalnya `Death Note`. | Program menampilkan anime yang ditemukan. | Program menampilkan anime yang ditemukan. | Berhasil | Pengujian pencarian data ditemukan. |
| 4 | Mencari anime dengan judul yang tidak tersedia, misalnya `Naruto`. | Program menampilkan pesan anime tidak ditemukan. | Program menampilkan pesan anime tidak ditemukan | Berhasil | Pengujian pencarian data tidak ditemukan. |
| 5 | Mengurutkan daftar anime berdasarkan progres menonton ketika urutan data awal belum teratur. | Program mengurutkan anime dari persentase progres tertinggi ke terendah. | Program mengurutkan anime dari persentase progres tertinggi ke terendah. | Berhasil | Pengujian algoritma Bubble Sort. |
| 6 | Memasukkan jumlah episode ditonton yang melebihi total episode anime. | Program menolak input karena jumlah episode ditonton berada di luar rentang yang diperbolehkan. | Program menolak input karena jumlah episode ditonton berada di luar rentang yang diperbolehkan. | Berhasil | Pengujian validasi jumlah episode. |
| 7 | Memasukkan pilihan menu yang tidak tersedia, misalnya angka `9`. | Program menampilkan pesan bahwa pilihan menu tidak valid dan kembali ke menu utama. | rogram menampilkan pesan bahwa pilihan menu tidak valid dan kembali ke menu utama. | Berhasil | Pengujian validasi pilihan menu. |
| 8 | Menambahkan anime ketika jumlah data sudah mencapai kapasitas maksimal 20 data. | Program menolak penambahan anime karena kapasitas penyimpanan sudah penuh. |Program menolak penambahan anime karena kapasitas penyimpanan sudah penuh.  | Berhasil | Pengujian batas kapasitas data. |

## 3. Catatan Pelaksanaan Pengujian
Pengujian dilakukan dengan menggunakan bahasa pemrograman c di vscode, dan masing-masing fungsi sudah di uji sesuai dengan instruksi program yang telah dibuat

## 4. Kesimpulan

Pengujian ini dilakukan untuk memastikan semua fungsi utama dalam pemrograman benar-benar berfungsi dengan baik tanpa adanya masalah
