#include <stdio.h>

void tampilkan_data(const int nilai[], int n){
    for (int i= 0;i < n; i++){
        printf("%d", nilai[i]);
        printf(" ");
    }
    printf("\n");
}

void hitung_statistik(
    const int nilai[],
    int n,
    int *nilai_min,
    int *nilai_maks,
    double *rata_rata){
    int total = 0;
    *nilai_min = nilai[0];
    *nilai_maks = nilai[0];
    for (int i = 0; i < n; i++){
        if(nilai[i] < *nilai_min){
            *nilai_min = nilai[i];
        }
        if(nilai[i] > *nilai_maks){
            *nilai_maks = nilai[i];
        }
        total += nilai[i];
    }
    *rata_rata = (double) total/n;
}

void tukar(int *a, int *b){
    int sementara = *a;
    *a = *b;
    *b = sementara;
}

void balik_array(int nilai[], int n){
    int kiri, kanan;
    for (kiri = 0, kanan = n - 1; kiri < kanan; kiri++, kanan-- ){
        tukar(&nilai[kiri], &nilai[kanan]);
    }
}
int main(void){
    int nilai[10], n, i, minimum, maksimum;
    double rata_rata;
    do{
        printf("jumlah data: ");
        scanf("%d", &n);
    } while (n < 1 || n > 10);
    for (i = 0; i < n; i++){
        do{
            printf("masukan nilai: ");
            scanf("%d", &nilai[i]);
        } while (nilai[i] < 0 || nilai[i] > 100);
    }
    printf("Data awal   :");
    tampilkan_data(nilai, n);
    hitung_statistik(nilai, n, &minimum, &maksimum, &rata_rata);
    printf("nilai minimum   : %d", minimum);
    printf("nilai maksimum  : %d", maksimum);
    printf("rata - rata nilai:  %.2f", rata_rata);
    balik_array(nilai,n);
    printf("data terbalik:  ");
    tampilkan_data(nilai,n );
    return 0;
}