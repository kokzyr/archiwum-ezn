#include <stdio.h>
#include <string.h>

int main() {
    int liczba1;
    int liczba2;
    int wynik;
    char znak[2]; // Tablica do przechowywania znaku

    printf("Podaj pierwsza liczbe:\n");
    scanf("%d", &liczba1);
    printf("Podaj druga liczbe:\n");
    scanf("%d", &liczba2);
    printf("Podaj znak + aby dodac:\n");
    scanf("%s", znak);

    // Użycie struktury trójargumentowej do obliczenia wyniku
    wynik = (strcmp(znak, "+") == 0) ? (liczba1 + liczba2) : (liczba1 - liczba2);

    printf("Twoj wynik to: %d\n", wynik);

    return 0;
}