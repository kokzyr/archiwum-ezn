#include <iostream>
#include <chrono>
#include <cstdlib>
#include <ctime>

using namespace std;
using namespace chrono;

// Funkcja pomocnicza: wyświetla tablicę
void wyswietlTablice(int tab[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << tab[i] << " ";
    }
    cout << "]\n";
}

// ===== ZADANIE 1: WYSZUKIWANIE LINIOWE =====
// Złożoność: O(n)
// Przeszukuje całą tablicę element po elemencie
int wyszukiwanieLiniowe(int tab[], int n, int szukana) {
    // UZUPEŁNIJ KOD TUTAJ
    // Zwróć indeks znalezionego elementu lub -1 jeśli nie znaleziono
    return -1;
}

// ===== ZADANIE 2: WYSZUKIWANIE PIERWIASTKOWE (JUMP SEARCH) =====
// Złożoność: O(√n)
// Skacze co √n elementów, potem przeszukuje liniowo mniejszy fragment
int wyszukiwaniePierwiastkowe(int tab[], int n, int szukana) {
    // UZUPEŁNIJ KOD TUTAJ
    // Wskazówka: 
    // 1. Oblicz krok = sqrt(n)
    // 2. Skacz co 'krok' elementów, aż znajdziesz przedział
    // 3. Przeszukaj liniowo znaleziony przedział
    return -1;
}

// ===== ZADANIE 3: WYSZUKIWANIE BINARNE =====
// Złożoność: O(log n)
// Dzieli tablicę na pół w każdym kroku
// UWAGA: Tablica MUSI być posortowana!
int wyszukiwanieBinarne(int tab[], int n, int szukana) {
    // UZUPEŁNIJ KOD TUTAJ
    // Wskazówka:
    // 1. Ustal lewy i prawy koniec przedziału
    // 2. W pętli:
    //    - oblicz środek
    //    - sprawdź czy to szukana wartość
    //    - jeśli szukana < środek, szukaj w lewej połowie
    //    - jeśli szukana > środek, szukaj w prawej połowie
    return -1;
}

// ===== FUNKCJA MIERZĄCA CZAS WYKONANIA =====
void zmierzCzas(int tab[], int n, int szukana, const char* nazwaAlgorytmu, 
                int (*funkcjaWyszukujaca)(int[], int, int)) {
    
    auto start = high_resolution_clock::now();
    
    int wynik = funkcjaWyszukujaca(tab, n, szukana);
    
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    
    cout << nazwaAlgorytmu << ":\n";
    if (wynik != -1) {
        cout << "  Znaleziono na pozycji: " << wynik << "\n";
    } else {
        cout << "  Nie znaleziono elementu\n";
    }
    cout << "  Czas: " << duration.count() << " ns\n\n";
}

// ===== FUNKCJA TESTUJĄCA =====
void testujAlgorytmy() {
    cout << "=== TEST 1: Mała posortowana tablica ===\n";
    int tab1[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78};
    int n1 = 11;
    int szukana1 = 23;
    
    cout << "Tablica: ";
    wyswietlTablice(tab1, n1);
    cout << "Szukamy: " << szukana1 << "\n\n";
    
    zmierzCzas(tab1, n1, szukana1, "Wyszukiwanie liniowe", wyszukiwanieLiniowe);
    zmierzCzas(tab1, n1, szukana1, "Wyszukiwanie pierwiastkowe", wyszukiwaniePierwiastkowe);
    zmierzCzas(tab1, n1, szukana1, "Wyszukiwanie binarne", wyszukiwanieBinarne);
    
    cout << "\n=== TEST 2: Element na końcu tablicy ===\n";
    int szukana2 = 78;
    cout << "Szukamy: " << szukana2 << "\n\n";
    
    zmierzCzas(tab1, n1, szukana2, "Wyszukiwanie liniowe", wyszukiwanieLiniowe);
    zmierzCzas(tab1, n1, szukana2, "Wyszukiwanie pierwiastkowe", wyszukiwaniePierwiastkowe);
    zmierzCzas(tab1, n1, szukana2, "Wyszukiwanie binarne", wyszukiwanieBinarne);
    
    cout << "\n=== TEST 3: Element nie istnieje ===\n";
    int szukana3 = 100;
    cout << "Szukamy: " << szukana3 << "\n\n";
    
    zmierzCzas(tab1, n1, szukana3, "Wyszukiwanie liniowe", wyszukiwanieLiniowe);
    zmierzCzas(tab1, n1, szukana3, "Wyszukiwanie pierwiastkowe", wyszukiwaniePierwiastkowe);
    zmierzCzas(tab1, n1, szukana3, "Wyszukiwanie binarne", wyszukiwanieBinarne);
    
    cout << "\n=== TEST 4: Duża tablica (10000 elementów) ===\n";
    const int n4 = 10000;
    int* tab4 = new int[n4];
    for (int i = 0; i < n4; i++) {
        tab4[i] = i * 2;  // tablica posortowana: 0, 2, 4, 6, ...
    }
    int szukana4 = 9876;
    
    cout << "Tablica: 10000 posortowanych elementów (0, 2, 4, 6, ...)\n";
    cout << "Szukamy: " << szukana4 << "\n\n";
    
    zmierzCzas(tab4, n4, szukana4, "Wyszukiwanie liniowe", wyszukiwanieLiniowe);
    zmierzCzas(tab4, n4, szukana4, "Wyszukiwanie pierwiastkowe", wyszukiwaniePierwiastkowe);
    zmierzCzas(tab4, n4, szukana4, "Wyszukiwanie binarne", wyszukiwanieBinarne);
    
    delete[] tab4;
}

int main() {
    srand(time(nullptr));
    
    cout << "====================================\n";
    cout << "PORÓWNANIE ALGORYTMÓW WYSZUKIWANIA\n";
    cout << "====================================\n\n";
    
    testujAlgorytmy();
    
    return 0;
}
