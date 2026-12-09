#include <stdio.h>
#define MAX_CABANG 5
#define MAX_HARI 7

void baca_tabel(int penjualan[][MAX_HARI], int r, int c) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &penjualan[i][j]);
        }
    }
}

void hitung_total_baris(int penjualan[][MAX_HARI], int r, int c) {
    printf("\nTotal penjualan per cabang:\n");
    for (int i = 0; i < r; i++) {
        int total_baris = 0;
        for (int j = 0; j < c; j++) {
            total_baris += penjualan[i][j];
        }
        printf("Cabang %d: %d\n", i + 1, total_baris);
    }
}

void hitung_total_kolom(int penjualan[][MAX_HARI], int r, int c) {
    printf("\nTotal penjualan per hari:\n");
    for (int j = 0; j < c; j++) {
        int total_kolom = 0;
        for (int i = 0; i < r; i++) {
            total_kolom += penjualan[i][j];
        }
        printf("Hari %d: %d\n", j + 1, total_kolom);
    }
}

int cari_nilai_maksimum(int penjualan[][MAX_HARI], int r, int c) {
    int maks = penjualan[0][0];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (penjualan[i][j] > maks) {
                maks = penjualan[i][j];
            }
        }
    }
    return maks;
}

void tampilkan_posisi(int penjualan[][MAX_HARI], int r, int c, int maks) {
    printf("\nNilai penjualan tertinggi: %d\n", maks);
    printf("Posisi kemunculan: ");
    int pertama = 1;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (penjualan[i][j] == maks) {
                if (!pertama) {
                    printf(", ");
                }
                printf("B%d-H%d", i + 1, j + 1);
                pertama = 0;
            }
        }
    }
    printf("\n");
}

int main() {
    int r, c;
    int penjualan[MAX_CABANG][MAX_HARI];

    printf("Masukkan jumlah cabang (1-5) dan jumlah hari (1-7): ");
    scanf("%d %d", &r, &c);

    if (r < 1 || r > MAX_CABANG || c < 1 || c > MAX_HARI) {
        printf("Ukuran tabel tidak valid.\n");
        return 0;
    }

    printf("Masukkan data penjualan (%d baris x %d kolom):\n", r, c);
    baca_tabel(penjualan, r, c);

    hitung_total_baris(penjualan, r, c);
    hitung_total_kolom(penjualan, r, c);

    int nilai_maks = cari_nilai_maksimum(penjualan, r, c);
    tampilkan_posisi(penjualan, r, c, nilai_maks);

    return 0;
}