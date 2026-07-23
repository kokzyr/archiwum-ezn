#include <iostream>
#include <string>
using namespace std;

// ===== ZADANIE 1: SILNIA =====
// Oblicz n! (silnia) rekurencyjnie
// Przykład: 5! = 5 * 4 * 3 * 2 * 1 = 120
// Przypadek bazowy: 0! = 1, 1! = 1
long long silnia(int n) {
    // UZUPEŁNIJ KOD TUTAJ
    return -1;
}

// ===== ZADANIE 2: ODWRACANIE CYFR W LICZBIE =====
// Odwróć cyfry w liczbie rekurencyjnie
// Przykład: 12345 -> 54321
long long odwrocCyfry(long long n, long long odwrocona = 0) {
    // UZUPEŁNIJ KOD TUTAJ
    return -1;
}

// ===== ZADANIE 3: SUMA ELEMENTÓW TABLICY =====
// Oblicz sumę wszystkich elementów tablicy rekurencyjnie
// Przykład: [1, 2, 3, 4, 5] -> 15
int sumaTablicy(int tab[], int n) {
    // UZUPEŁNIJ KOD TUTAJ
    return -1;
}

// ===== ZADANIE 4: WYSZUKIWANIE BINARNE (REKURENCYJNE) =====
// Zaimplementuj wyszukiwanie binarne rekurencyjnie
// UWAGA: Tablica musi być posortowana!
// Zwraca indeks znalezionego elementu lub -1
int binSearch(int tab[], int lewy, int prawy, int szukana) {
    // UZUPEŁNIJ KOD TUTAJ
    // Przypadek bazowy: gdy lewy > prawy, zwróć -1
    return -1;
}

// ===== ZADANIE 5: SPRAWDZENIE PALINDROMU =====
// Sprawdź czy string jest palindromem rekurencyjnie
// Przykład: "kajak" -> true, "hello" -> false
bool czyPalindrom(string s, int lewy, int prawy) {
    // UZUPEŁNIJ KOD TUTAJ
    return false;
}

// Funkcja pomocnicza dla czyPalindrom
bool czyPalindrom(string s) {
    return czyPalindrom(s, 0, s.length() - 1);
}

// ===== ZADANIE 6: NWD (ALGORYTM EUKLIDESA) =====
// Oblicz największy wspólny dzielnik dwóch liczb rekurencyjnie
// Przykład: NWD(48, 18) = 6
// Algorytm Euklidesa: NWD(a, b) = NWD(b, a % b)
int NWD(int a, int b) {
    // UZUPEŁNIJ KOD TUTAJ
    return -1;
}

// ===== FUNKCJA MAIN - TESTY =====
int main() {
    cout << "===== TESTY FUNKCJI REKURENCYJNYCH =====\n\n";
    
    // Test 1: Silnia
    cout << "TEST 1: SILNIA\n";
    cout << "silnia(5) = " << silnia(5) << " (oczekiwane: 120)\n";
    cout << "silnia(0) = " << silnia(0) << " (oczekiwane: 1)\n";
    cout << "silnia(10) = " << silnia(10) << " (oczekiwane: 3628800)\n\n";
    
    // Test 2: Odwracanie cyfr
    cout << "TEST 2: ODWRACANIE CYFR\n";
    cout << "odwrocCyfry(12345) = " << odwrocCyfry(12345) << " (oczekiwane: 54321)\n";
    cout << "odwrocCyfry(100) = " << odwrocCyfry(100) << " (oczekiwane: 1)\n";
    cout << "odwrocCyfry(9876) = " << odwrocCyfry(9876) << " (oczekiwane: 6789)\n\n";
    
    // Test 3: Suma tablicy
    cout << "TEST 3: SUMA TABLICY\n";
    int tab1[] = {1, 2, 3, 4, 5};
    cout << "sumaTablicy([1,2,3,4,5]) = " << sumaTablicy(tab1, 5) << " (oczekiwane: 15)\n";
    int tab2[] = {10, 20, 30};
    cout << "sumaTablicy([10,20,30]) = " << sumaTablicy(tab2, 3) << " (oczekiwane: 60)\n\n";
    
    // Test 4: Wyszukiwanie binarne
    cout << "TEST 4: WYSZUKIWANIE BINARNE\n";
    int tab3[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78};
    int n = 11;
    cout << "binSearch([...], 23) = " << binSearch(tab3, 0, n-1, 23) << " (oczekiwane: 5)\n";
    cout << "binSearch([...], 2) = " << binSearch(tab3, 0, n-1, 2) << " (oczekiwane: 0)\n";
    cout << "binSearch([...], 99) = " << binSearch(tab3, 0, n-1, 99) << " (oczekiwane: -1)\n\n";
    
    // Test 5: Palindrom
    cout << "TEST 5: PALINDROM\n";
    cout << "czyPalindrom(\"kajak\") = " << (czyPalindrom("kajak") ? "true" : "false") << " (oczekiwane: true)\n";
    cout << "czyPalindrom(\"hello\") = " << (czyPalindrom("hello") ? "true" : "false") << " (oczekiwane: false)\n";
    cout << "czyPalindrom(\"anna\") = " << (czyPalindrom("anna") ? "true" : "false") << " (oczekiwane: true)\n\n";
    
    // Test 6: NWD
    cout << "TEST 6: NWD (ALGORYTM EUKLIDESA)\n";
    cout << "NWD(48, 18) = " << NWD(48, 18) << " (oczekiwane: 6)\n";
    cout << "NWD(100, 50) = " << NWD(100, 50) << " (oczekiwane: 50)\n";
    cout << "NWD(17, 19) = " << NWD(17, 19) << " (oczekiwane: 1)\n\n";
    
    return 0;
}
