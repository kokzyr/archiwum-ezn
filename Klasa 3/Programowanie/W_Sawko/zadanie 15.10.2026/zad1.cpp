
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

double zamienNaLiczbe(string tekst) {
    double liczba = 0;
    double mnoznik = 1;
    bool poPrzecinku = false;

    for (int i = 0; i < tekst.length(); i++) {
        if (tekst[i] == '.') {
            poPrzecinku = true;
        }
        else {
            if (poPrzecinku) {
                mnoznik /= 10;
                liczba += (tekst[i] - '0') * mnoznik;
            }
            else {
                liczba = liczba * 10 + (tekst[i] - '0');
            }
        }
    }

    return liczba;
}

int main() {
    ifstream dane("/Users/kozyr/Desktop/archiwum-ezn/Klasa 3/Programowanie/W_Sawko/zadanie 15.10.2026/martianeum_.txt");
    ofstream zapis("/Users/kozyr/Desktop/archiwum-ezn/Klasa 3/Programowanie/W_Sawko/zadanie 15.10.2026/wynik.txt");

    if (!dane || !zapis) {
        cout << "Blad otwarcia pliku!";
        return 1;
    }

    string linia;
    string data, obszar, masa, procent;

    double sumaMas = 0;
    double sumaMartian = 0;

    getline(dane, linia);

    while (dane >> data >> obszar >> masa >> procent) {

        for (int i = 0; i < masa.length(); i++) {
            if (masa[i] == ',') {
                masa[i] = '.';
            }
        }

        for (int i = 0; i < procent.length(); i++) {
            if (procent[i] == ',') {
                procent[i] = '.';
            }
        }

        double masaLiczba = zamienNaLiczbe(masa);
        double procentLiczba = zamienNaLiczbe(procent);

        sumaMas = sumaMas + masaLiczba;

        if (procentLiczba >= 1) {
            sumaMartian = sumaMartian + masaLiczba * procentLiczba / 100;
        }
    }

    zapis << "Zadanie 6.1" << endl;
    zapis << "Suma mas: " << sumaMas << endl;
    zapis << "Suma mas Martian: " << sumaMartian << endl;

    cout << "Suma mas: " << sumaMas << endl;
    cout << "Suma mas Martian: " << sumaMartian << endl;
    cout << "Wyniki zapisano do pliku wynik.txt";

    dane.close();
    zapis.close();

    return 0;
}