
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

double zamienLiczbe(string tekst) {
    double wynik = 0;
    double miejsce = 1;
    bool przecinek = false;

    for (int i = 0; i < tekst.length(); i++) {
        if (tekst[i] == '.') {
            przecinek = true;
        }
        else {
            int cyfra = tekst[i] - '0';

            if (przecinek == false) {
                wynik = wynik * 10 + cyfra;
            }
            else {
                miejsce = miejsce / 10;
                wynik = wynik + cyfra * miejsce;
            }
        }
    }

    return wynik;
}

void zmienNaKropke(string &tekst) {
    for (int i = 0; i < tekst.length(); i++) {
        if (tekst[i] == ',') {
            tekst[i] = '.';
        }
    }
}

void kolumna(ostream &plik, string tekst, int szerokosc) {
    plik << tekst;
    cout << tekst;

    for (int i = tekst.length(); i < szerokosc; i++) {
        plik << " ";
        cout << " ";
    }
}

int main() {
    ifstream dane("martianeum_.txt");
    ofstream wynik("wynik.txt");

    if (!dane.is_open() || !wynik.is_open()) {
        cout << "Blad otwarcia pliku!";
        return 1;
    }

    vector<string> nazwy;
    vector<double> masy;
    vector<int> ilosci;

    string naglowek;
    string data, obszar, masaTekst, zawartosc;

    getline(dane, naglowek);

    while (dane >> data >> obszar >> masaTekst >> zawartosc) {

        zmienNaKropke(masaTekst);

        double masa = zamienLiczbe(masaTekst);

        int pozycja = -1;

        for (int i = 0; i < nazwy.size(); i++) {
            if (nazwy[i] == obszar) {
                pozycja = i;
                break;
            }
        }

        if (pozycja == -1) {
            nazwy.push_back(obszar);
            masy.push_back(0);
            ilosci.push_back(0);

            pozycja = nazwy.size() - 1;
        }

        masy[pozycja] += masa;
        ilosci[pozycja]++;
    }

    double minSrednia = 0;
    double maxSrednia = 0;

    string minObszar, maxObszar;

    bool pierwszy = true;

    kolumna(wynik, "Lp.", 30);
    kolumna(wynik, "Obszar", 30);
    kolumna(wynik, "Srednia", 30);
    kolumna(wynik, "Liczba kursow", 30);

    cout << endl;
    wynik << endl;

    for (int i = 0; i < nazwy.size(); i++) {

        double srednia = masy[i] / ilosci[i];

        kolumna(wynik, to_string(i + 1), 30);
        kolumna(wynik, nazwy[i], 30);
        kolumna(wynik, "srednia = " + to_string(srednia) + " [kg]", 30);
        kolumna(wynik, to_string(ilosci[i]), 30);

        cout << endl;
        wynik << endl;

        if (pierwszy || srednia < minSrednia) {
            minSrednia = srednia;
            minObszar = nazwy[i];
        }

        if (pierwszy || srednia > maxSrednia) {
            maxSrednia = srednia;
            maxObszar = nazwy[i];
        }

        pierwszy = false;
    }

    cout << endl;
    wynik << endl;

    cout << "---------------------------------------------------------------------------------------------" << endl;
    wynik << "---------------------------------------------------------------------------------------------" << endl;

    kolumna(wynik, "Wynik", 20);
    kolumna(wynik, "Obszar", 30);
    kolumna(wynik, "Srednia", 20);

    cout << endl;
    wynik << endl;

    kolumna(wynik, "Najmniejsza", 20);
    kolumna(wynik, minObszar, 30);
    kolumna(wynik, to_string(minSrednia) + " kg", 20);

    cout << endl;
    wynik << endl;

    kolumna(wynik, "Najwieksza", 20);
    kolumna(wynik, maxObszar, 30);
    kolumna(wynik, to_string(maxSrednia) + " kg", 20);

    cout << endl;
    wynik << endl;

    cout << "---------------------------------------------------------------------------------------------" << endl;
    wynik << "---------------------------------------------------------------------------------------------" << endl;

    double sumaWszystkich = 0;
    int liczbaKursow = 0;

    for (int i = 0; i < nazwy.size(); i++) {
        sumaWszystkich += masy[i];
        liczbaKursow += ilosci[i];
    }

    double sredniaCalkowita = sumaWszystkich / liczbaKursow;

    double granica5 = sredniaCalkowita * 0.05;
    double granica10 = sredniaCalkowita * 0.10;

    cout << endl << "Srednia: " << sredniaCalkowita << " kg" << endl;
    wynik << endl << "Srednia: " << sredniaCalkowita << " kg" << endl;

    cout << "5% sredniej: " << granica5 << " kg" << endl;
    wynik << "5% sredniej: " << granica5 << " kg" << endl;

    cout << "10% sredniej: " << granica10 << " kg" << endl;
    wynik << "10% sredniej: " << granica10 << " kg" << endl;

    // Obszary w granicy 5%

    cout << endl << "Obszary w granicy +/- 5% od sredniej:" << endl;
    wynik << endl << "Obszary w granicy +/- 5% od sredniej:" << endl;

    kolumna(wynik, "Obszar", 30);
    kolumna(wynik, "Roznica od sredniej", 30);
    kolumna(wynik, "Srednia obszaru", 30);

    cout << endl;
    wynik << endl;

    for (int i = 0; i < nazwy.size(); i++) {

        double sredniaObszaru = masy[i] / ilosci[i];
        double roznica = sredniaObszaru - sredniaCalkowita;

        if (roznica >= -granica5 && roznica <= granica5) {
            kolumna(wynik, nazwy[i], 30);
            kolumna(wynik, to_string(roznica) + " kg", 30);
            kolumna(wynik, to_string(sredniaObszaru) + " kg", 30);

            cout << endl;
            wynik << endl;
        }
    }

    // Obszary w granicy 10%

    cout << endl << "Obszary w granicy +/- 10% od sredniej:" << endl;
    wynik << endl << "Obszary w granicy +/- 10% od sredniej:" << endl;

    kolumna(wynik, "Obszar", 30);
    kolumna(wynik, "Roznica od sredniej", 30);
    kolumna(wynik, "Srednia obszaru", 30);

    cout << endl;
    wynik << endl;

    for (int i = 0; i < nazwy.size(); i++) {

        double sredniaObszaru = masy[i] / ilosci[i];
        double roznica = sredniaObszaru - sredniaCalkowita;

        if (roznica >= -granica10 && roznica <= granica10) {
            kolumna(wynik, nazwy[i], 30);
            kolumna(wynik, to_string(roznica) + " kg", 30);
            kolumna(wynik, to_string(sredniaObszaru) + " kg", 30);

            cout << endl;
            wynik << endl;
        }
    }

    dane.close();
    wynik.close();

    cout << endl << "Gotowe. Wyniki zapisano do pliku wynik.txt";

    return 0;
}
