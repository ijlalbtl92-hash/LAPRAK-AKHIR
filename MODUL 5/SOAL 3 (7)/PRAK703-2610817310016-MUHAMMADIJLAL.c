#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char kalimat[200];
    int vokal = 0, konsonan = 0;

    printf("Kalimat : ");
    fgets(kalimat, sizeof(kalimat), stdin);
    kalimat[strcspn(kalimat, "\r\n")] = '\0';

    for (int i = 0; kalimat[i] != '\0'; i++) {
        char huruf = tolower(kalimat[i]);
        if (isalpha(huruf)) {
            if (huruf == 'a' || huruf == 'i' || huruf == 'u' ||
                huruf == 'e' || huruf == 'o') {
                vokal++;
            } else {
                konsonan++;
            }
        }
    }

    printf("Jumlah Vokal : %d\n", vokal);
    printf("Jumlah Konsonan : %d\n", konsonan);
    return 0;
}