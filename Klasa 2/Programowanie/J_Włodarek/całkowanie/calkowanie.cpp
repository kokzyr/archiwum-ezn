#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// ============================================================================
// OCENA 2 — Metoda prostokątów z gotową funkcją
// ============================================================================

double f1(double x) { return x * x; }

double prostokaty(double a, double b, int n) {
    double h = (b - a) / n;
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        double x_srodek = a + (i + 0.5) * h;
        suma += f1(x_srodek);
    }
    return suma * h;
}


// ============================================================================
// OCENA 3 — Metoda trapezów z gotową funkcją
// ============================================================================

double f2(double x) { return sin(x); }

double trapezy(double a, double b, int n) {
    double h = (b - a) / n;
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        double x_lewy  = a + i * h;
        double x_prawy = a + (i + 1) * h;
        suma += (f2(x_lewy) + f2(x_prawy)) / 2.0;
    }
    return suma * h;
}


// ============================================================================
// OCENA 4 — Ogólna metoda prostokątów ze wskaźnikiem na funkcję
// ============================================================================

double prostokaty_ogolne(double a, double b, int n, double (*f)(double)) {
    double h = (b - a) / n;
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        double x_srodek = a + (i + 0.5) * h;
        suma += f(x_srodek);
    }
    return suma * h;
}


// ============================================================================
// OCENA 5 — Ogólna metoda trapezów ze wskaźnikiem na funkcję
// ============================================================================

double trapezy_ogolne(double a, double b, int n, double (*f)(double)) {
    double h = (b - a) / n;
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        double x_lewy  = a + i * h;
        double x_prawy = a + (i + 1) * h;
        suma += (f(x_lewy) + f(x_prawy)) / 2.0;
    }
    return suma * h;
}


// ============================================================================
// OCENA 6 — (pominięta zgodnie z poleceniem)
// ============================================================================

void porownaj_metody(double a, double b, int n, double (*f)(double), double dokladna) {
    // pominięte
}


// ============================================================================
// Testy — NIE modyfikuj tej sekcji
// ============================================================================

void test_header(const string& tytul) {
    cout << "\n=== " << tytul << " ===\n";
    cout << fixed << setprecision(6);
}

double f3(double x) { return exp(x); }
double f4(double x) { return 1.0 / x; }

int main() {

    // ------------------------------------------------------------------------
    // TESTY OCENA 2: prostokaty
    // ------------------------------------------------------------------------
    test_header("OCENA 2: Metoda prostokatow — f(x) = x^2");

    cout << "Calka x^2 na [0, 3], n=1000: " << prostokaty(0, 3, 1000) << "\n";
    cout << "Calka x^2 na [1, 4], n=100: " << prostokaty(1, 4, 100) << "\n";

    // ------------------------------------------------------------------------
    // TESTY OCENA 3: trapezy
    // ------------------------------------------------------------------------
    test_header("OCENA 3: Metoda trapezow — f(x) = sin(x)");

    cout << "Calka sin(x) na [0, PI], n=1000: " << trapezy(0, M_PI, 1000) << "\n";
    cout << "Calka sin(x) na [0, PI/2], n=500: " << trapezy(0, M_PI / 2, 500) << "\n";

    // ------------------------------------------------------------------------
    // TESTY OCENA 4: prostokaty_ogolne
    // ------------------------------------------------------------------------
    test_header("OCENA 4: Ogolna metoda prostokatow — wskaznik na funkcje");

    cout << "Calka e^x na [0, 1], n=1000: "
         << prostokaty_ogolne(0, 1, 1000, f3) << "\n";
    cout << "Calka 1/x na [1, 2], n=500: "
         << prostokaty_ogolne(1, 2, 500, f4) << "\n";
    cout << "Calka x^2 na [0, 3] z lambda, n=1000: "
         << prostokaty_ogolne(0, 3, 1000, [](double x) { return x * x; }) << "\n";

    // ------------------------------------------------------------------------
    // TESTY OCENA 5: trapezy_ogolne
    // ------------------------------------------------------------------------
    test_header("OCENA 5: Ogolna metoda trapezow — wskaznik na funkcje");

    cout << "Calka e^x na [0, 1], n=1000: "
         << trapezy_ogolne(0, 1, 1000, f3) << "\n";
    cout << "Calka sin(x) na [0, PI] z lambda, n=1000: "
         << trapezy_ogolne(0, M_PI, 1000, [](double x) { return sin(x); }) << "\n";
    cout << "Calka 1/x na [1, e], n=1000: "
         << trapezy_ogolne(1, M_E, 1000, f4) << "\n";

    // ------------------------------------------------------------------------
    // TESTY OCENA 6: porownaj_metody (pominięte)
    // ------------------------------------------------------------------------
    test_header("OCENA 6: Porownanie metod i blad bezwzgledny");

    cout << "f(x) = x^2 na [0, 3], n=100, dokladna = 9.0:\n";
    porownaj_metody(0, 3, 100, [](double x) { return x * x; }, 9.0);

    cout << "f(x) = sin(x) na [0, PI], n=100, dokladna = 2.0:\n";
    porownaj_metody(0, M_PI, 100, [](double x) { return sin(x); }, 2.0);

    cout << "f(x) = e^x na [0, 1], n=50, dokladna = e-1 ~= 1.718282:\n";
    porownaj_metody(0, 1, 50, f3, M_E - 1.0);

    return 0;
}
