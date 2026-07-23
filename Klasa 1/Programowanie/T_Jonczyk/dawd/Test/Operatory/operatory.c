#include <stdio.h>

int main() {
    int liczba1;
    int liczba2;

    printf("Podaj pierwsza liczbe: \n");
    scanf("%d", &liczba1);
    printf("Podaj druga liczbe: \n");
    scanf("%d", &liczba2);
    printf("\n");

    printf("Operatory Arytmetyczne: \n");
    printf("Suma twoich liczb to: %d\n", liczba1 + liczba2);
    printf("Roznica twoich liczb to: %d\n", liczba1 - liczba2);
    printf("Iloczyn twoich liczb to: %d\n", liczba1 * liczba2);
    printf("Iloraz twoich liczb to: %d\n", liczba1 / liczba2);
    printf("Modulo twoich liczb to: %d\n\n", liczba1 % liczba2);

    printf("Operatory logiczne: \n");
    printf("Twoja pierwsza liczba jest albo wieksza od twojej drugiej liczby albo mniejsza:\n");
    if (liczba1 > liczba2 || liczba1 < liczba2) {
        printf("Prawda\n");
    }
    
    printf("Twoja pierwsza liczba jest wieksza od 10 i twoja druga liczba jest większa od 10:\n");
    if (liczba1 > 10 && liczba2 > 10) {
        printf("Prawda\n");
    }
    
    printf("Twoja pierwsza liczba nie jest rowna drugiej liczbie:\n");
    if (liczba1 != liczba2) {
        printf("Prawda\n");
    }

    return 0;
}