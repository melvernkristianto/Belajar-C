#include <stdio.h>

int jumlah_digit(int n) {
    if (n < 10) {
        return n;
    }
    return (n % 10) + jumlah_digit(n / 10);
}

char tentukan_kelas(int jumlah) {
    if (jumlah >= 30) {
        return 'E'; // Emas
    } else if (jumlah >= 15) {
        return 'P'; // Perak
    } else {
        return 'U'; // Perunggu
    }
}

int main() {
    int n;
    
    printf("Masukkan kode tiket: ");
    scanf("%d", &n);


    if (n < 0 || n > 999999999) {
        printf("Data Tidak Valid\n");
    } else {
        int total_digit = jumlah_digit(n);
        char kelas = tentukan_kelas(total_digit);

        printf("Jumlah digit: %d\n", total_digit);
        printf("Status: ");
        
        if (kelas == 'E') {
            printf("Emas\n");
        } else if (kelas == 'P') {
            printf("Perak\n");
        } else {
            printf("Perunggu\n");
        }
    }

    return 0;
}