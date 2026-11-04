
#include <iostream>
#include <fstream>
#include <string>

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

int main(){
    ifstream plik("Mu2025_05/dane_maj_23/martianeum_.txt");
    if (!plik.is_open()) { cout << "BŁĄD: Nie można otworzyć pliku!\n"; return 1; }
    ofstream wynik("wynik.txt");
    if (!wynik.is_open()) { cout << "BŁĄD: Nie można otworzyć pliku wynikowego!\n"; return 1; }
    string naglowek; string data; string obszar; string masaTekst; string zawartoscTekst;
    double masa; double zawartosc;
    double sumaMas = 0.0; double sumaMartian = 0.0;
    getline(plik, naglowek);
    while (plik >> data >> obszar >> masaTekst >> zawartoscTekst) {
        for(int i = 0 ; i < masaTekst.length(); i++){
            if(masaTekst[i] == ',') masaTekst[i] = '.';
        }
        for(int i = 0 ; i < zawartoscTekst.length(); i++){
            if(zawartoscTekst[i] == ',') zawartoscTekst[i] = '.';
        }
        //masa = stod(masaTekst);
        //zawartosc = stod(zawartoscTekst);
        masa = StringToDouble(masaTekst);
        zawartosc = StringToDouble(zawartoscTekst);

        sumaMas += masa;
        if (zawartosc >= 1.0){
            sumaMartian += masa * zawartosc / 100.0;
        }
    }
    wynik << "Zad 6.1 -----------------------------\n"; std::cout << "Zad 6.1 -----------------------------\n";
    wynik << "Suma mas: " << sumaMas << "\n"; std::cout << "Suma mas przywiezionej skaly: " << sumaMas << "\n";
    wynik << "Suma mas martian: " << sumaMartian << "\n"; std::cout << "Suma mas Martianeum: " << sumaMartian << "\n";
    plik.close(); wynik.close();
    cout << "Zad 6.1 OK. Wyniki zapisano do pliku wynik.txt -------------\n";
    return 0;
}