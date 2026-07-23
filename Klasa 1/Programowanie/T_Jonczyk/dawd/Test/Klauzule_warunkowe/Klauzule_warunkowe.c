#include <stdio.h>

int main() {
    int liczba;
    printf("Podaj liczbe: ");
    scanf("%d", &liczba);

    if (liczba > 0) {
        printf("Liczba jest dodatnia.\n");
    } else if (liczba < 0) {
        printf("Liczba jest ujemna.\n");
    } else {
        printf("Liczba jest rowna zero.\n");
    }

    return 0;
}