#include <stdio.h>
#define MAX_CABANG 5
#define MAX_HARI 7

void baca_tabel(int data[][MAX_HARI], int r, int c){
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            printf("data [%d] [%d]: ", i + 1, j + 1);
            scanf("%d", &data[i][j]);
        }
    }
}

void hitung_baris(const int data[][MAX_HARI], int r, int c){
    for (int i = 0; i < r; i++){
        int total_baris = 0;
        for (int j = 0; j < c; j++){
            total_baris += data[i][j];
        }
        printf("total cabang ke-%d:     %d\n", i+1, total_baris);
    }
}

void hitung_kolom(const int data[][MAX_HARI], int r, int c){
    for (int j = 0; j < c; j++){
        int total_kolom = 0;
        for (int i = 0; i < r; i++){
            total_kolom += data[i][j];
        }
        printf("total hari ke-%d:       %d\n", j+1, total_kolom);
    }
}

int main(void){
    int data[MAX_CABANG][MAX_HARI], r, c, maksimum;
    printf("masukan jumlah cabang: ");
    scanf("%d", &r);
    printf("masukan jumlah hari: ");
    scanf("%d", &c);
    baca_tabel(data, r , c);
    hitung_baris(data, r, c);
    hitung_kolom(data,r,c);
    return 0;
}