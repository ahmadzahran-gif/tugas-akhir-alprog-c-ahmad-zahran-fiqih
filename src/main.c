
#include <stdio.h>

#define MAX_ANIME 20

// Struktur data anime
struct Anime {
    char judul[50];
    char genre[30];
    int totalEpisode;
    int episodeDitonton;
};

// Array penyimpanan anime
struct Anime daftarAnime[MAX_ANIME] = {
    {"Death Note", "Mystery", 37, 25},
    {"Fullmetal Alchemist Brotherhood", "Action", 64, 64},
    {"Violet Evergarden", "Drama", 13, 8},
    {"Erased", "Thriller", 12, 12},
    {"Your Lie in April", "Romance", 22, 5}
};

int jumlahAnime = 5;

// Deklarasi fungsi
int bacaAngka(int *angka);
void tambahAnime();
void tampilkanAnime();
void cariAnime();
void urutkanAnime();
void updateEpisode();
void tampilkanStatistik();

// Fungsi utama
int main() {

    int pilihan;
    int hasil;

    do {
        printf("\n===== ANIME WATCHLIST TRACKER =====\n");
        printf("1. Tambah Anime\n");
        printf("2. Tampilkan Watchlist\n");
        printf("3. Cari Anime\n");
        printf("4. Urutkan Progres Anime\n");
        printf("5. Update Episode\n");
        printf("6. Statistik Watchlist\n");
        printf("7. Keluar\n");
        printf("===================================\n");

        printf("Pilih menu: ");

        hasil = bacaAngka(&pilihan);

        if (hasil == -1) {
            printf("\nInput selesai. Program dihentikan.\n");
            break;
        }

        if (hasil == 0) {
            printf("Input harus berupa angka!\n");
            continue;
        }

        switch (pilihan) {

            case 1:
                tambahAnime();
                break;

            case 2:
                tampilkanAnime();
                break;

            case 3:
                cariAnime();
                break;

            case 4:
                urutkanAnime();
                break;

            case 5:
                updateEpisode();
                break;

            case 6:
                tampilkanStatistik();
                break;

            case 7:
                printf("Terima kasih telah menggunakan program!\n");
                break;

            default:
                printf("Pilihan tidak valid!\n");
        }

    } while (pilihan != 7);

    return 0;
}

// Fungsi membaca dan memvalidasi angka
int bacaAngka(int *angka) {

    int hasil;
    int karakter;

    hasil = scanf("%d", angka);

    if (hasil == EOF) {
        return -1;
    }

    if (hasil != 1) {

        while ((karakter = getchar()) != '\n' &&
               karakter != EOF) {
        }

        return 0;
    }

    while ((karakter = getchar()) != '\n' &&
           karakter != EOF) {
    }

    return 1;
}

// Fungsi menambahkan anime
void tambahAnime() {

    int total;
    int ditonton;
    int hasil;

    if (jumlahAnime >= MAX_ANIME) {
        printf("\nWatchlist sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH ANIME ===\n");

    printf("Masukkan judul anime: ");

    if (scanf(" %49[^\n]", daftarAnime[jumlahAnime].judul) != 1) {
        printf("Judul tidak valid!\n");
        return;
    }

    printf("Masukkan genre anime: ");

    if (scanf(" %29[^\n]", daftarAnime[jumlahAnime].genre) != 1) {
        printf("Genre tidak valid!\n");
        return;
    }

    printf("Masukkan total episode: ");

    hasil = bacaAngka(&total);

    if (hasil != 1) {
        printf("Input total episode tidak valid!\n");
        return;
    }

    printf("Masukkan episode yang sudah ditonton: ");

    hasil = bacaAngka(&ditonton);

    if (hasil != 1) {
        printf("Input episode ditonton tidak valid!\n");
        return;
    }

    if (total <= 0 || ditonton < 0 || ditonton > total) {
        printf("Data episode tidak valid!\n");
        return;
    }

    daftarAnime[jumlahAnime].totalEpisode = total;
    daftarAnime[jumlahAnime].episodeDitonton = ditonton;

    jumlahAnime++;

    printf("\nAnime berhasil ditambahkan!\n");
}

// Fungsi menampilkan watchlist
void tampilkanAnime() {

    if (jumlahAnime == 0) {
        printf("\nWatchlist masih kosong!\n");
        return;
    }

    printf("\n===== DAFTAR WATCHLIST =====\n");

    for (int i = 0; i < jumlahAnime; i++) {

        printf("\nAnime ke-%d\n", i + 1);
        printf("Judul: %s\n", daftarAnime[i].judul);
        printf("Genre: %s\n", daftarAnime[i].genre);

        printf("Episode: %d/%d\n",
            daftarAnime[i].episodeDitonton,
            daftarAnime[i].totalEpisode);

        if (daftarAnime[i].episodeDitonton == 0) {
            printf("Status: Belum Ditonton\n");
        }
        else if (daftarAnime[i].episodeDitonton ==
                 daftarAnime[i].totalEpisode) {
            printf("Status: Selesai\n");
        }
        else {
            printf("Status: Sedang Ditonton\n");
        }

        printf("============================\n");
    }
}

// Fungsi mencari anime berdasarkan judul
void cariAnime() {

    char judulCari[50];
    int ditemukan = 0;

    if (jumlahAnime == 0) {
        printf("\nWatchlist masih kosong!\n");
        return;
    }

    printf("\n=== CARI ANIME ===\n");
    printf("Masukkan judul anime: ");

    if (scanf(" %49[^\n]", judulCari) != 1) {
        printf("Judul tidak valid!\n");
        return;
    }

    for (int i = 0; i < jumlahAnime; i++) {

        int sama = 1;
        int j = 0;

        while (judulCari[j] != '\0' ||
               daftarAnime[i].judul[j] != '\0') {

            if (judulCari[j] != daftarAnime[i].judul[j]) {
                sama = 0;
                break;
            }

            j++;
        }

        if (sama == 1) {

            printf("\nAnime ditemukan!\n");
            printf("Judul: %s\n", daftarAnime[i].judul);
            printf("Genre: %s\n", daftarAnime[i].genre);

            printf("Episode: %d/%d\n",
                daftarAnime[i].episodeDitonton,
                daftarAnime[i].totalEpisode);

            if (daftarAnime[i].episodeDitonton == 0) {
                printf("Status: Belum Ditonton\n");
            }
            else if (daftarAnime[i].episodeDitonton ==
                     daftarAnime[i].totalEpisode) {
                printf("Status: Selesai\n");
            }
            else {
                printf("Status: Sedang Ditonton\n");
            }

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("\nAnime tidak ditemukan!\n");
    }
}

// Fungsi mengurutkan anime berdasarkan progres
void urutkanAnime() {

    struct Anime sementara;

    if (jumlahAnime == 0) {
        printf("\nWatchlist masih kosong!\n");
        return;
    }

    for (int i = 0; i < jumlahAnime - 1; i++) {

        for (int j = 0; j < jumlahAnime - i - 1; j++) {

            float progres1 =
                (float)daftarAnime[j].episodeDitonton /
                daftarAnime[j].totalEpisode;

            float progres2 =
                (float)daftarAnime[j + 1].episodeDitonton /
                daftarAnime[j + 1].totalEpisode;

            if (progres1 < progres2) {

                sementara = daftarAnime[j];
                daftarAnime[j] = daftarAnime[j + 1];
                daftarAnime[j + 1] = sementara;
            }
        }
    }

    printf("\nAnime berhasil diurutkan berdasarkan progres!\n");

    tampilkanAnime();
}

// Fungsi memperbarui episode berdasarkan judul
void updateEpisode() {

    char judulCari[50];
    int episodeBaru;
    int ditemukan = 0;
    int hasil;

    if (jumlahAnime == 0) {
        printf("\nWatchlist masih kosong!\n");
        return;
    }

    printf("\n=== UPDATE EPISODE ===\n");
    printf("Masukkan judul anime: ");

    if (scanf(" %49[^\n]", judulCari) != 1) {
        printf("Judul tidak valid!\n");
        return;
    }

    for (int i = 0; i < jumlahAnime; i++) {

        int sama = 1;
        int j = 0;

        while (judulCari[j] != '\0' ||
               daftarAnime[i].judul[j] != '\0') {

            if (judulCari[j] != daftarAnime[i].judul[j]) {
                sama = 0;
                break;
            }

            j++;
        }

        if (sama == 1) {

            ditemukan = 1;

            printf("Anime: %s\n", daftarAnime[i].judul);
            printf("Episode saat ini: %d/%d\n",
                daftarAnime[i].episodeDitonton,
                daftarAnime[i].totalEpisode);

            printf("Masukkan episode terbaru: ");

            hasil = bacaAngka(&episodeBaru);

            if (hasil != 1) {
                printf("Input episode tidak valid!\n");
                return;
            }

            if (episodeBaru < 0 ||
                episodeBaru > daftarAnime[i].totalEpisode) {

                printf("Jumlah episode tidak valid!\n");
                return;
            }

            daftarAnime[i].episodeDitonton = episodeBaru;

            printf("\nProgres anime berhasil diperbarui!\n");
            break;
        }
    }

    if (ditemukan == 0) {
        printf("\nAnime tidak ditemukan!\n");
    }
}

// Fungsi menampilkan statistik watchlist
void tampilkanStatistik() {

    int selesai = 0;
    int berjalan = 0;
    int belum = 0;
    int totalDitonton = 0;
    int totalEpisode = 0;

    float rataRata;

    if (jumlahAnime == 0) {
        printf("\nWatchlist masih kosong!\n");
        return;
    }

    for (int i = 0; i < jumlahAnime; i++) {

        totalDitonton += daftarAnime[i].episodeDitonton;
        totalEpisode += daftarAnime[i].totalEpisode;

        if (daftarAnime[i].episodeDitonton == 0) {
            belum++;
        }
        else if (daftarAnime[i].episodeDitonton ==
                 daftarAnime[i].totalEpisode) {
            selesai++;
        }
        else {
            berjalan++;
        }
    }

    rataRata = (float)totalDitonton / totalEpisode * 100;

    printf("\n===== STATISTIK WATCHLIST =====\n");
    printf("Total anime: %d\n", jumlahAnime);
    printf("Belum ditonton: %d\n", belum);
    printf("Sedang ditonton: %d\n", berjalan);
    printf("Selesai: %d\n", selesai);
    printf("Total episode ditonton: %d\n", totalDitonton);
    printf("Rata-rata progres keseluruhan: %.2f%%\n", rataRata);
    printf("===============================\n");
}

