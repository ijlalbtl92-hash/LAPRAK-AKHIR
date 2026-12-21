#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char kata[100];

    scanf("%99s", kata);
    for (int i = 0; kata[i] != '\0'; i++) {
        kata[i] = tolower(kata[i]);
    }

    int palindrom = 1;
    int awal = 0, akhir = strlen(kata) - 1;
    while (awal < akhir) {
        if (kata[awal] != kata[akhir]) {
            palindrom = 0;
            break;
        }
        awal++;
        akhir--;
    }

    if (palindrom) {
        printf("Kata '%s' adalah palindrom\n", kata);
    } else {
        printf("Kata '%s' bukan palindrom\n", kata);
    }
    return 0;
}