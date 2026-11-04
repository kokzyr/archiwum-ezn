#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>

using namespace std;

double StringToDouble(string tekst){
    double wynik = 0.0;
    double bylPrzecinek = false;
    double dzielnik= 10.0;
    for(int i = 0; i < tekst.length(); i++){
        if(tekst[i] == '.'){
            bylPrzecinek = true;
        }   else {
            int cyfra = tekst[i] - '0';
            if(bylPrzecinek == false) {
                wynik = wynik * 10 + cyfra;
            }   else{
                wynik = wynik + cyfra / dzielnik;
                dzielnik = dzielnik * 10.0;
            }
        }
    }
    return wynik;
}

void wypiszKolumne(ostream& plik, const string& tekst, int szerokosc) {
    int dlugosc = 0;

    for (char znak : tekst) {
        plik << znak;
        cout << znak;
        dlugosc++;
    }

    while (dlugosc < szerokosc) {
        plik << ' ';
        cout << ' ';
        dlugosc++;
    }
}

int main() {
    ifstream pDaneTxt("martianeum_.txt");
    if (!pDaneTxt.is_open()) { cout << "BŁĄD: Nie można otworzyć pliku!\n"; return 1; }
    ofstream wynik("wynik.txt");
    if (!wynik.is_open()) { cout << "BŁĄD: Nie można otworzyć pliku wynikowego!\n"; return 1; }

    vector<string> obszary;
    vector<double> sumyMas;
    vector<int> ileKursow;
    string naglowek = "",
           data = "",
           obszar = "",
           masaTekst = "",
           ZawartoscTekst = "";
    double masa = 0;
    int iter = 0;

    getline(pDaneTxt, naglowek);

    while(pDaneTxt >> data >> obszar >> masaTekst >> ZawartoscTekst) {
        for(int i = 0 ; i < masaTekst.length(); i++){
            if(masaTekst[i] == ',') masaTekst[i] = '.';
        }

        masa = StringToDouble(masaTekst);
        int indeks = 0;

        while (indeks < obszary.size() && obszary[indeks] != obszar) {
            indeks++;
        }

        if (indeks == obszary.size()) {
            obszary.push_back(obszar);
            sumyMas.push_back(0);
            ileKursow.push_back(0);
        }

        sumyMas[indeks] += masa;
        ileKursow[indeks]++;
    }

    double najmniejszaSrednia = 0;
    double najwiekszaSrednia = 0;
    string najlepszyObszar = "";
    string najlepszyObszarNajwieksza = "";
    bool znaleziono = false;

    wypiszKolumne(wynik, "Lp.", 30);
    wypiszKolumne(wynik, "Obszar", 30);
    wypiszKolumne(wynik, "Srednia", 30);
    wypiszKolumne(wynik, "Liczba kursow", 30);
    cout << endl;
    wynik << endl;

    for(int i = 0; i < obszary.size(); i++) {
        string obszar = obszary[i];
        double suma = sumyMas[i];
        int liczba = ileKursow[i];
        double srednia = suma / liczba;
        string sredniaTekst = "srednia = " + to_string(srednia) + " [kg]";

        iter++;
        wypiszKolumne(wynik, to_string(iter), 30);
        wypiszKolumne(wynik, obszar, 30);
        wypiszKolumne(wynik, sredniaTekst, 30);
        wypiszKolumne(wynik, to_string(liczba), 30);
        cout << endl;
        wynik << endl;

        if(!znaleziono || srednia < najmniejszaSrednia) {
            znaleziono = true;
            najmniejszaSrednia = srednia;
            najlepszyObszar = obszar;
        }
        if(srednia > najwiekszaSrednia) {
            najwiekszaSrednia = srednia;
            najlepszyObszarNajwieksza = obszar;
        }
    }

    cout << endl << "---------------------------------------------------------------------------------------------" << endl;
    wynik << endl << "---------------------------------------------------------------------------------------------" << endl;

    wypiszKolumne(wynik, "Wynik", 20);
    wypiszKolumne(wynik, "Obszar", 30);
    wypiszKolumne(wynik, "Srednia", 20);
    cout << '\n';
    wynik << '\n';

    wypiszKolumne(wynik, "Najmniejsza", 20);
    wypiszKolumne(wynik, najlepszyObszar, 30);
    wypiszKolumne(wynik, to_string(najmniejszaSrednia) + " kg", 20);
    cout << '\n';
    wynik << '\n';

    wypiszKolumne(wynik, "Najwieksza", 20);
    wypiszKolumne(wynik, najlepszyObszarNajwieksza, 30);
    wypiszKolumne(wynik, to_string(najwiekszaSrednia) + " kg", 20);
    cout << '\n';
    wynik << '\n';

    cout << endl << "---------------------------------------------------------------------------------------------" << endl;
    wynik << endl << "---------------------------------------------------------------------------------------------" << endl;

    double sumaMasWszystkichKursow = 0;
    int liczbaWszystkichKursow = 0;
    for(int i = 0; i < obszary.size(); i++) {
        sumaMasWszystkichKursow += sumyMas[i];
        liczbaWszystkichKursow += ileKursow[i];
    }

    double srednia = sumaMasWszystkichKursow / liczbaWszystkichKursow;
    double procent5 = srednia * 0.05;
    double procent10 = srednia * 0.10;

    cout << endl << "Średnia: " << srednia << " kg" << endl;
    wynik << endl << "Średnia: " << srednia << " kg" << endl;
    cout << "5% średniej: " << procent5 << " kg" << endl;
    wynik << "5% średniej: " << procent5 << " kg" << endl;
    cout << "10% średniej: " << procent10 << " kg" << endl;
    wynik << "10% średniej: " << procent10 << " kg" << endl;

    cout << endl << "Obszary w granicy +/- 5% od sredniej:" << endl;
    wynik << endl << "Obszary w granicy +/- 5% od sredniej:" << endl;
    wypiszKolumne(wynik, "Obszar", 30);
    wypiszKolumne(wynik, "Roznica od sredniej", 30);
    wypiszKolumne(wynik, "Srednia obszaru", 30);
    cout << endl;
    wynik << endl;
    for(int i = 0; i < obszary.size(); i++) {
        double sredniaObszaru = sumyMas[i] / ileKursow[i];
        double roznica = sredniaObszaru - srednia;
        if(roznica >= -procent5 && roznica <= procent5) {
            wypiszKolumne(wynik, obszary[i], 30);
            wypiszKolumne(wynik, to_string(roznica) + " kg", 30);
            wypiszKolumne(wynik, to_string(sredniaObszaru) + " kg", 30);
            cout << endl;
            wynik << endl;
        }
    }

    cout << endl << "Obszary w granicy +/- 10% od sredniej:" << endl;
    wynik << endl << "Obszary w granicy +/- 10% od sredniej:" << endl;
    wypiszKolumne(wynik, "Obszar", 30);
    wypiszKolumne(wynik, "Roznica od sredniej", 30);
    wypiszKolumne(wynik, "Srednia obszaru", 30);
    cout << endl;
    wynik << endl;
    for(int i = 0; i < obszary.size(); i++) {
        double sredniaObszaru = sumyMas[i] / ileKursow[i];
        double roznica = sredniaObszaru - srednia;
        if(roznica >= -procent10 && roznica <= procent10) {
            wypiszKolumne(wynik, obszary[i], 30);
            wypiszKolumne(wynik, to_string(roznica) + " kg", 30);
            wypiszKolumne(wynik, to_string(sredniaObszaru) + " kg", 30);
            cout << endl;
            wynik << endl;
        }
    }
    return 0;
}