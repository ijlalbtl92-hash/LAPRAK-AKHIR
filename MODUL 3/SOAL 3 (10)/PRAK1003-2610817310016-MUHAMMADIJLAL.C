#include <stdio.h>

int jumlah_digit(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + jumlah_digit(n / 10);
}

int main() {
    int angka;
    scanf("%d", &angka);
    printf("Jumlah digit dari %d adalah %d\n", angka, jumlah_digit(angka));
    return 0;
}