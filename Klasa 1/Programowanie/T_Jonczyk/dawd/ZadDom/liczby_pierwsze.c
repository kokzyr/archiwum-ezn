#include <stdio.h>


int wczytywanie()
{
    int liczba;

    printf("Podaj liczbę do rozkładu na czynniki pierwsze: ");
    scanf("%d", &liczba);
    printf("Liczba początkowa: %d \n", liczba);
    return liczba;

}


int lpierwsze(int liczba)
{
    int y = 2;

    while(liczba != 1)
    {
        if(liczba % y == 0)
        {
            printf("%d|%d \n", liczba, y);

            liczba = liczba / y;
            y = 2;
        } 
        else
        {
            y = y + 1;
        }
    }
    printf("1| ");
}

int main() 
{
    int liczba = wczytywanie();

    if(liczba <= 1)
    {
        printf("Liczba musi być większa niż 1.\n");
        return 1;
    }
    
    lpierwsze(liczba);
    return 0;
}