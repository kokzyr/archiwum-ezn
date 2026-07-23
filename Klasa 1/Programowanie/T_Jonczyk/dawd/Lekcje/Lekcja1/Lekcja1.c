/*
Definicja Funkcji:
1. nagłówek
typ_zwracanej_wartości nazwa_funkcji (lista parametrów)
2. ciało funkcji

POTĘGI
PIERWIASTKI
*/

#include <stdio.h>
#include <math.h> 

int suma(int, int);//deklaracja funkcji

int zmienne(float a, float b)
{
    a = 2;
    b = 3;
}

void wypisz(float a)//procedura
{
   printf("%f \n", a);
}

int potega(int a, int n)
{
    int tmp = 1;
    if(n == 0)
    {
        return 1;
    }
    else
    {
        for(int i = 0; i < n;i++)
        {
            tmp = tmp * a;
        }
    }
    return tmp;
}


float pierwiastek(int a)
{
    int x = 10.0;
    for(int i = 0;i <10;i++)
    {
        x = 0.5 * (x + (a/x));
    }
    return x;
}

int czy_1(int x)
{
    if(x == 1)
    {
        return 0;
    }
    for(int i = 1; i <= sqrt(x);i++)
    {
        if(x % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    printf("Wynik funkcja potega: \n");
    printf("%d \n", potega(2,3));

    printf("Wynik funkcja pierwiastek: \n");
    printf("%f \n", pierwiastek(2));

    printf("Wynik pierwiastka z 2: \n");
    printf("%f \n", sqrt(2));

    printf("Wynik funkcja czy_1: \n");
    printf("%d \n", czy_1(15));

    printf("Wypisanie 2: \n");
    wypisz(2);

    return 0;
}

int suma (int a, int b)
{
    return a+ b;
}