#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_PESERTA 10
#define PANJANG_NAMA 30

void baca_nama(char *nama, int ukuran) {
    do {
        fgets(nama, ukuran, stdin);
        nama[strcspn(nama, "\n")] = '\0';
        if (strlen(nama) == 0) {
            printf("Nama tidak boleh kosong, masukkan ulang: ");
        }
    } while (strlen(nama) == 0);
}

int hitung_vokal(const char *teks) {
    int jumlah = 0;
    for (int i = 0; teks[i] != '\0'; i++) {
        char c = tolower(teks[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            jumlah++;
        }
    }
    return jumlah;
}

double hitung_rata_rata(const int nilai[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += nilai[i];
    }
    return (double)total / n;
}

int cari_nama(char daftar[][PANJANG_NAMA], int n, const char *target) {
    for (int i = 0; i < n; i++) {
        if (strcmp(daftar[i], target) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    int n;
    char nama[MAX_PESERTA][PANJANG_NAMA];
    int nilai[MAX_PESERTA];
    do {
        printf("Jumlah peserta (1-10): ");
        scanf("%d", &n);
        getchar(); 
    } while (n < 1 || n > MAX_PESERTA);

    for (int i = 0; i < n; i++) {
        printf("\nPeserta %d - Nama: ", i + 1);
        baca_nama(nama[i], PANJANG_NAMA);

        do {
            printf("Peserta %d - Nilai (0-100): ", i + 1);
            scanf("%d", &nilai[i]);
            getchar();
        } while (nilai[i] < 0 || nilai[i] > 100);
    }

    printf("\n--- Data Peserta ---\n");
    for (int i = 0; i < n; i++) {
        printf("%s | Vokal: %d | Nilai: %d | %s\n",
               nama[i],
               hitung_vokal(nama[i]),
               nilai[i],
               (nilai[i] >= 70) ? "Lulus" : "Tidak Lulus");
    }

    printf("\nRata-rata nilai: %.2f\n", hitung_rata_rata(nilai, n));

    char target[PANJANG_NAMA];
    printf("\nCari nama: ");
    baca_nama(target, PANJANG_NAMA);

    int pos = cari_nama(nama, n, target);
    if (pos != -1) {
        printf("Nomor peserta: %d, Nilai: %d\n", pos + 1, nilai[pos]);
    } else {
        printf("Tidak ditemukan\n");
    }

    return 0;
}