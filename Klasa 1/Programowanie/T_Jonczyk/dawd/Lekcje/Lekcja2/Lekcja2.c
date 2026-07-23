#include <stdio.h>
#include <math.h>

void dzielniki(int n)
{
    n = 24;
    for(int i = 0; i = sqrt(n); i++)
    {
        if(n % i == 0)
        {
        printf("%d,", i);
        printf("%d", n/i);
        }
    }
}
/*
ZAD DOM:
Napisać kod
Napisać psełdokod
Napisać schemat blokowy

Napisz algorytm który rozkłada iloczyn większe od 1: OBOWIĄZKOWE!!!!!!
4|2
2|2
1| 
*/

/*
SPR:
Na spr musze umieć
for / while
if / elif/ else
funkcje i procedury
kilka algorytmów(10-12)
*/

/*
Rejestr przesłuwny -- pamięć która w pierwszym kroku pamięta [1,2,3] 
a w drugim kroku chce zapisać [2,5,6] wię capominam część liczb [1,2,3]
*/

/*
Fibonacci:
1,3,6,7,89,789
0,1,2,3, 4, 5       789--to wyraz 5

a b c = a + b
0 1 1
 / /
 1 1 2
  / /
  1 2
*/


//FIBONACCI:
int Fib(int n)
{
    if(n == 0)
    {
        return 0;
    }
    if(n == 1)
    {
        return 1;
    }
    /*
    ALBO:
    if(n <= 1) 
    {
        return n;
    }
    */

    int a = 0;
    int b = 1;
    int c = 0;

    for(int i = 0; i < n - 1; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}


/*
Algorytm Euhidesa:
NWW, NWD

GCD
GCD(a,b) = GCD(b,a-b) -- definicja
do b będe wrzucać a
a do b będe wrzucać a - b

GCD(12,8) = GCD(8,4) = GCD(4,4) = GCD(4,0) -- używa minusa

GCD(12,8) = GCD(8,4) = GCD(4,0) -- używa modulo -- jest lepsz bo jest mniej kroków

NWW = 2 * 2 *2 * 2 * 3 = 24
NWD = 2
*/

int Euh(int a, int b)
{
    while(b != 0)
    {
        int tmp = a; //tmp -- temporary
        a = b;
        b = tmp % b;
    }
    return a;
}


int main ()
{
    printf("Fibbonacci: \n");
    printf("%d \n", Fib(7));

    printf("Euhides: \n");
    printf("%d \n",Euh(10,4));
}
