#include <iostream>
#include <string>

using namespace std;

long long liczbywywolanGlob1 = 0;
long long liczbywywolanGlob2 = 0;
long long liczbywywolanGlob3 = 0;
long long liczbywywolanGlob4 = 0;

// wersja 1
long long przestaw_liczby_rekurencyjnie(long long n)
{
    liczbywywolanGlob1++;
    long long r = n % 100;
    long long a = r / 10;
    long long b = r % 10;
    n = n / 100;
    long long w;

    if (n > 0)
    {
        w = a + 10 * b + 100 * przestaw_liczby_rekurencyjnie(n);
    }
    else
    {
        if (a > 0)
        {
            w = a + 10 * b;
        }
        else
        {
            w = b;
        }
    }

    return w;
}

// wersja 2
long long przestaw_liczby_nierekurencyjnie(long long n)
{
    long long w = 0;
    long long m = 1;

    while (n > 0)
    {
        long long r = n % 100;
        long long a = r / 10;
        long long b = r % 10;
        w += m * (a + 10 * b);
        m *= 100;
        n /= 100;
        liczbywywolanGlob2++;
    }

    return w;
}

int main()
{
    //---------------------------------------------------------Rekkurencyjnie Liczby---------------------------------------------------------
    long long n1;
    cout << "Funkcja Przestaw_liczby_rekurencyjnie() ------------------------------------------------------------------------------------------------\n";
    cout << "Podaj argument funkcji: ";
    cin >> n1;

    long long wynik1 = przestaw_liczby_rekurencyjnie(n1);
    cout << "Wynik funkcji: " << wynik1 << endl;
    cout << "Liczba wywołan: " << liczbywywolanGlob1 << endl
         << endl;

    //---------------------------------------------------------Nie Rekkurencyjnie Liczby---------------------------------------------------------
    long long n2;
    cout << "Funkcja Przestaw_liczby_nierekurencyjnie() ---------------------------------------------------------------------------------------------\n";
    cout << "Podaj argument funkcji: ";
    cin >> n2;

    long long wynik2 = przestaw_liczby_nierekurencyjnie(n2);
    cout << "Wynik funkcji: " << wynik2 << endl;
    cout << "Liczba wywołan: " << liczbywywolanGlob2 << endl
         << endl;

    return 0;
}