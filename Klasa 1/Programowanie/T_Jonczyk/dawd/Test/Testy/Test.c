#include <stdio.h>

int main(int a, int b)
{
    printf("Wybierz pierwszą liczbe którą dodasz: \n");
    scanf("%d",&a);

    printf("Wybierz drugą liczbe którą dodasz: \n");
    scanf("%d",&b);

    printf("Wynik Twojego działania to: ");
    printf("%d", a + b);
}