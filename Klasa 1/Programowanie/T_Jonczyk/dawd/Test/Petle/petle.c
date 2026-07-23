#include <stdio.h>

int main() {
    int liczba;
    int x = 0;

    do {
        printf("Podaj liczbe 0 aby zakonczyc:\n");
        scanf("%d", &liczba);
        if (liczba != 0) {
            printf("Wpisales liczbe: %d\n", liczba);
        }
    } while (liczba != 0);

    printf("Podaj liczbe:\n");
    scanf("%d", &liczba);
    while (x != liczba) {
        x = x + 1;
        printf("X wynosi: %d\n", x);
    }

    for (int y = 0; y < liczba; y++) {
        printf("%d\n", y);
    }

    printf("Program zakonczony.\n");

    return 0;
}