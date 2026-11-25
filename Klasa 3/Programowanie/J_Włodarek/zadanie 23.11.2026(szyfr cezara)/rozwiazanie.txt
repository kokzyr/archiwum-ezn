#include <iostream>
#include <string>
using namespace std;

string szyfruj(string tekst, int klucz)
{
    string szyfr = "";

    klucz = (klucz % 26 + 26) % 26;

    for (int i = 0; i < tekst.length(); i++)
    {
        if (tekst[i] == ' ')
        {
            szyfr += ' ';
        }
        else
        {
            int kod = tekst[i] - 97;
            kod = (kod + klucz) % 26;
            szyfr += char(kod + 97);
        }
    }

    return szyfr;
}

int main()
{
    string tekst;
    int klucz;

    cout << "Podaj tekst: ";
    getline(cin, tekst);

    cout << "Podaj klucz: ";
    cin >> klucz;

    cout << "Zaszyfrowany tekst: " << szyfruj(tekst, klucz);

    return 0;
}