#include <stdio.h>

int hitung_digit(int n){
    int digit = 0;
    if (n == 0){
        return n;
    } else {
        digit = n % 10;
        return digit + hitung_digit(n/10);
    }
}

int main(void){
    int n, jumlah, digit;
    char kelas;
    do{
        printf("masukan kode kupon: ");
        scanf("%d", &n);
        if (n <=0){
            printf("pesan error, ulangi");
        }
    } while (n <= 0);
    jumlah = hitung_digit(n);


    printf("kode kupon valid:   %d\n", n);
    printf("jumlah digit:   %d\n", jumlah);

    return 0;
}