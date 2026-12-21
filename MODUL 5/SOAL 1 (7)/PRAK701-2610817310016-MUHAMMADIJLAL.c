#include <stdio.h>
#include <string.h>

void bacaBaris(char s[], int ukuran) {
    fgets(s, ukuran, stdin);
    s[strcspn(s, "\r\n")] = '\0';
}

int main() {
    char depan[50], belakang[50], lengkap[110];

    printf("Nama Depan : ");
    bacaBaris(depan, sizeof(depan));
    printf("Nama Belakang : ");
    bacaBaris(belakang, sizeof(belakang));

    strcpy(lengkap, depan);
    strcat(lengkap, " ");
    strcat(lengkap, belakang);

    int panjang = 0;
    for (int i = 0; lengkap[i] != '\0'; i++) {
        if (lengkap[i] != ' ') {
            panjang++;
        }
    }

    printf("Nama Lengkap : %s\n", lengkap);
    printf("Panjang Nama (tanpa spasi) : %d\n", panjang);
    return 0;
}