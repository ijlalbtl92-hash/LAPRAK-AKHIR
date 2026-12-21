#include <stdio.h>

int main() {
    int pilihan;
    float a, b, res;
    char nama_user[] = "NAMAANDA";

    while (1) {
        printf("Pilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukkan Pilihan : ");
        scanf("%d", &pilihan);

        if (pilihan == 5) {
            printf("Terimakasih, telah menggunakan kalkulator %s\n", nama_user);
            break;
        } else if (pilihan >= 1 && pilihan <= 4) {
            printf("Masukkan nilai pertama : ");
            scanf("%f", &a);
            printf("Masukkan nilai kedua : ");
            scanf("%f", &b);

            if (pilihan == 1) {
                res = a + b;
                printf("Hasil Penjumlahan antara %.2f dengan %.2f adalah %.2f\n\n", a, b, res);
            } else if (pilihan == 2) {
                res = a - b;
                printf("Hasil Pengurangan antara %.2f dengan %.2f adalah %.2f\n\n", a, b, res);
            } else if (pilihan == 3) {
                res = a * b;
                printf("Hasil Perkalian antara %.2f dengan %.2f adalah %.2f\n\n", a, b, res);
            } else if (pilihan == 4) {
                if (b != 0) {
                    res = a / b;
                    printf("Hasil Pembagian antara %.2f dengan %.2f adalah %.2f\n\n", a, b, res);
                } else {
                    printf("Error: Pembagian dengan nol!\n\n");
                }
            }
        } else {
            printf("Input anda salah, silahkan coba lagi\n\n");
        }
    }
    return 0;
}