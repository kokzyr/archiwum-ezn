#include <stdio.h>

int main() {
    int liczba;
    int x = 2;

    printf("Podaj gorna granice: \n");
    scanf("%d", &liczba); 

    while (x < liczba) {
        int czy_1 = 1;
        for (int y = 2; y < x; y++) {
            if (x % y == 0) {
                czy_1 = 0; 
                break;
            }
        }
        if (czy_1 == 1) {
            printf("%d\n", x);
        }
        x++; 
    }

    return 0;
}