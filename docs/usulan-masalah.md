# USULAN MASALAH

## Sistem Pencatatan dan Pemantauan Progres Watchlist Anime

### 1. Latar Belakang dan Masalah
Anime merupakan salah satu hiburan yang memiliki banyak peminat, terutama di kalangan anak muda hingga orang dewasa. akan tetapi, terdapat banyak berbagai macam anime dan di masing-masing anime itu sendiri terdapat banyak sekali episode,
sehingga membuat banyak dari berbagai kalangan sangat kesulitan dalam mengingat berapa banyak anime yang sudah di tamatkan dan berapa banyak anime yang sedang di tonton,dan berapa banyak episode yang telah di tonton.

### 3. Calon Pengguna
Calon pengguna program ini adalah penonton anime yang memiliki beberapa judul anime yang belum, sedang, atau sudah di tonton dan ingin mempermudah memanagenya dengan sederhana

### 4. Bukti Tahap Empathize
berdasarkan pengalaman pribadi dalam menonton beberapa judul Anime, terdapat kesulitan dalam mengelola tontonan. Kesulitan itu meliputi dalam hal mengingat judul anime.
baik itu anime yang belum, sedang, dan telah ditonton.

### 5. Solusi dan Manfaat
Solusi yang ditawarkan adalah membuat program berbasis terminal menggunakan bahasa C bernama Sistem Pencatatan dan Pemantauan Progres Watchlist Anime.

Program ini menyediakan fitur:
Menambahkan data anime beserta genre dan jumlah episodenya.
Menampilkan seluruh daftar anime.
Mencari anime berdasarkan judul.
Memperbarui jumlah episode yang telah ditonton.
Mengurutkan anime berdasarkan persentase progres tontonan.
Menampilkan statistik progres tontonan secara keseluruhan.

Dengan program ini, pengguna diharapkan dapat mengelola daftar anime dan memantau progres tontonan dengan lebih mudah.

### 6. Batasan Program

Program memiliki beberapa batasan:
Berjalan melalui terminal dan menggunakan bahasa C.
Kapasitas penyimpanan maksimal 20 data anime.
Data hanya disimpan selama program berjalan dan tidak tersimpan permanen setelah program ditutup.
Pencarian menggunakan judul anime secara tepat dan memperhatikan huruf besar serta kecil.
Program tidak menyediakan informasi anime secara otomatis dari internet.

### 7. Rencana Data dan Algoritma
Data anime disimpan menggunakan struct Anime yang memiliki atribut judul, genre, total episode, dan episode yang telah ditonton. Seluruh data disimpan dalam array of struct dengan kapasitas 20 data.

Algoritma yang digunakan:

Sorting: Bubble Sort untuk mengurutkan anime berdasarkan persentase progres tontonan dari yang tertinggi ke terendah.

Searching: Linear Search untuk menemukan anime berdasarkan judul yang dimasukkan pengguna.

Kedua algoritma tersebut dipilih karena sesuai dengan kebutuhan program dan dapat diterapkan menggunakan konsep dasar pemrograman bahasa C.
