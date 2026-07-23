#include <iostream>
#include <chrono>
#include <iomanip>

using namespace std;
using namespace chrono;

const int N_MAX = 100;
long long memo[N_MAX + 1];

// ===== ZADANIE 1: REKURENCYJNA IMPLEMENTACJA BEZ MEMOIZACJI =====
// Złożoność: O(2^n) - wykładnicza
// Każde wywołanie generuje dwa kolejne wywołania rekurencyjne
// UWAGA: Bardzo wolna dla dużych n!

long long fib_rek(int n) {
    // UZUPEŁNIJ KOD TUTAJ
    return -1;
}

// ===== ZADANIE 2: REKURENCYJNA IMPLEMENTACJA Z MEMOIZACJĄ =====
// Złożoność: O(n) - liniowa
// Zapamiętuje już obliczone wartości w tablicy memo[]
// Znacznie szybsza niż wersja bez memoizacji!

long long fib_mem(int n) {
    // UZUPEŁNIJ KOD TUTAJ
    // Wskazówka:
    // Sprawdź czy wartość jest już w memo (memo[n] != -1)
    // Jeśli tak, zwróć memo[n]
    // Jeśli nie, oblicz rekurencyjnie i zapisz do memo[n]
    return -1;
}

// ===== ZADANIE 3: ITERACYJNA IMPLEMENTACJA =====
// Złożoność: O(n) - liniowa
// Najszybsza i najbardziej efektywna pamięciowo
// Używa tylko dwóch zmiennych pomocniczych

long long fib_iter(int n) {
    // UZUPEŁNIJ KOD TUTAJ
    return -1;
}

// ===== ZADANIE 4: REKURENCJA OGONOWA (TAIL RECURSION) =====
// Złożoność: O(n) - liniowa
// Rekurencja ogonowa - jedno wywołanie rekurencyjne jako ostatnia operacja w funkcji
// Kompilator może zoptymalizować i zamienić w iterację!
// Używa akumulatorów (a, b) do przechowywania stanu

long long fib_tail(int n, long long a, long long b) {
    // UZUPEŁNIJ KOD TUTAJ
    // Wskazówka:
    // Przypadek bazowy: jeśli n == 0, zwróć a
    return -1;
}

long long fib_tail(int n) {
    fib_tail(n, 0, 1)
    return -1;
}

// ===== FUNKCJA INICJALIZUJĄCA TABLICĘ MEMOIZACJI =====
void init_memo() {
    for (int i = 0; i <= N_MAX; ++i) {
        memo[i] = -1;
    }
}

// ===== FUNKCJA TESTUJĄCA POPRAWNOŚĆ =====
void testPoprawnosci() {
    cout << "=== TEST POPRAWNOSCI ===" << endl;
    cout << "Sprawdzanie czy wszystkie implementacje daja te same wyniki:\n" << endl;
    
    bool wszystko_ok = true;
    for (int i = 0; i <= 10; ++i) {
        long long r1 = fib_rek(i);
        long long r2 = fib_mem(i);
        long long r3 = fib_iter(i);
        long long r4 = fib_tail(i);
        
        cout << "fib(" << i << "): rek=" << r1 << ", memo=" << r2 
             << ", iter=" << r3 << ", tail=" << r4;
        
        if (r1 == r2 && r2 == r3 && r3 == r4) {
            cout << " ✓" << endl;
        } else {
            cout << " ✗ BLAD!" << endl;
            wszystko_ok = false;
        }
    }
    
    if (wszystko_ok) {
        cout << "\nWszystkie testy poprawnosci OK!" << endl;
    } else {
        cout << "\nWYKRYTO BLEDY!" << endl;
    }
}

// ===== FUNKCJA PORÓWNUJĄCA WYDAJNOŚĆ =====
void testWydajnosci() {
    cout << "\n=== POMIAR CZASU - POKAZANIE ZLOZONOSCI ===" << endl;
    
    // Test 1: Rekurencja bez memoizacji (tylko małe wartości!)
    cout << "\n1. Rekurencja bez memoizacji (zlozonosc wykladnicza O(2^n)):" << endl;
    for (int n : {10, 20, 30, 35, 40}) {
        auto t0 = high_resolution_clock::now();
        long long wynik = fib_rek(n);
        auto t1 = high_resolution_clock::now();
        duration<double, milli> dt = t1 - t0;
        cout << "fib(" << n << ") = " << wynik
             << ", czas = " << fixed << setprecision(3) << dt.count() << " ms" << endl;
    }
    
    // Test 2: Rekurencja z memoizacją
    init_memo();
    cout << "\n2. Rekurencja z memoizacja (zlozonosc liniowa O(n)):" << endl;
    for (int n : {10, 20, 30, 40, 50, 60, 70, 80, 90}) {
        auto t0 = high_resolution_clock::now();
        long long wynik = fib_mem(n);
        auto t1 = high_resolution_clock::now();
        duration<double, milli> dt = t1 - t0;
        cout << "fib(" << n << ") = " << wynik
             << ", czas = " << fixed << setprecision(6) << dt.count() << " ms" << endl;
    }
    
    // Test 3: Iteracyjnie
    cout << "\n3. Iteracyjnie (zlozonosc liniowa O(n)):" << endl;
    for (int n : {10, 20, 30, 40, 50, 60, 70, 80, 90}) {
        auto t0 = high_resolution_clock::now();
        long long wynik = fib_iter(n);
        auto t1 = high_resolution_clock::now();
        duration<double, milli> dt = t1 - t0;
        cout << "fib(" << n << ") = " << wynik
             << ", czas = " << fixed << setprecision(6) << dt.count() << " ms" << endl;
    }
    
    // Test 4: Rekurencja ogonowa
    cout << "\n4. Rekurencja ogonowa (zlozonosc liniowa O(n)):" << endl;
    for (int n : {10, 20, 30, 40, 50, 60, 70, 80, 90}) {
        auto t0 = high_resolution_clock::now();
        long long wynik = fib_tail(n);
        auto t1 = high_resolution_clock::now();
        duration<double, milli> dt = t1 - t0;
        cout << "fib(" << n << ") = " << wynik
             << ", czas = " << fixed << setprecision(6) << dt.count() << " ms" << endl;
    }
}

int main() {
    init_memo();
    
    cout << "====================================" << endl;
    cout << "   CIAG FIBONACCIEGO - ZADANIE" << endl;
    cout << "====================================" << endl;
    cout << "\nImplementuj cztery wersje funkcji obliczajacej n-ty wyraz ciagu Fibonacciego:" << endl;
    cout << "1. Rekurencyjnie (bez memoizacji)" << endl;
    cout << "2. Rekurencyjnie (z memoizacja)" << endl;
    cout << "3. Iteracyjnie" << endl;
    cout << "4. Rekurencja ogonowa (tail recursion)\n" << endl;
    
    testPoprawnosci();
    testWydajnosci();
    
    return 0;
}