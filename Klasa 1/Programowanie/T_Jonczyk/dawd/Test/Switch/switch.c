#include <stdio.h>

int main() {
    int liczba;
    printf("Podaj liczbe od 1 do 3:\n");
    scanf("%d", &liczba);

    switch (liczba) {
        case 1:
            printf("Wybrales liczbe 1\n");
            break;
        case 2:
            printf("Wybrales liczbe 2\n");
            break;
        case 3:
            printf("Wybrales liczbe 3\n");
            break;
        default:
            printf("Wybrales inna liczbe: %d \n", liczba);
    }

    return 0;
}