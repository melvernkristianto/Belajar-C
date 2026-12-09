#include <stdio.h>

void hitung_statistik(
    const int nilai[], 
    int n, int *nilai_min, 
    int *nilai_maks, 
    double *rata_rata) {
    *nilai_min = nilai[0];
    *nilai_maks = nilai[0];
    int total = nilai[0];

    for (int i = 1; i < n; i++) {
        if (nilai[i] < *nilai_min) {
            *nilai_min = nilai[i];
        }
        if (nilai[i] > *nilai_maks) {
            *nilai_maks = nilai[i];
        }
        total += nilai[i];
    }

    *rata_rata = (double)total / n;
}

void tukar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void balik_array(int nilai[], int n) {
    for (int i = 0; i < n / 2; i++) {
        tukar(&nilai[i], &nilai[n - 1 - i]);
    }
}

void tampilkan_data(const int nilai[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", nilai[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    int n, nilai[10], min, maks;
    double rata;

    do {
        printf("Masukkan jumlah data (1-10): ");
        scanf("%d", &n);
    } while (n < 1 || n > 10);

    for (int i = 0; i < n; i++) {
        do {
            printf("Masukkan nilai ke-%d (0-100): ", i + 1);
            scanf("%d", &nilai[i]);
        } while (nilai[i] < 0 || nilai[i] > 100);
    }

    printf("Data awal     : ");
    tampilkan_data(nilai, n);

    hitung_statistik(nilai, n, &min, &maks, &rata);

    printf("Nilai minimum : %d\n", min);
    printf("Nilai maksimum: %d\n", maks);
    printf("Rata-rata     : %.2f\n", rata);

    balik_array(nilai, n);

    printf("Data terbalik : ");
    tampilkan_data(nilai, n);

    return 0;
}