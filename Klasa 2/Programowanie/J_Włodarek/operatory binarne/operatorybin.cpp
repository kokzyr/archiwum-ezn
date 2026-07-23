/*
Operatory logiczne:
|| OR
& AND
! NOT
Operatory binarne:
^ XOR
| OR
& AND
~ NOT
>> przesunięcie w prawo
<< przesunięcie w lewo
Działanie operatorów:
OR -- jeżeli jest przynajmniej jedna jedynka to wynik to 1
AND -- jeżeli obie cyfry są jedynkami to wynik to 1
XOR -- jeżeli argumenty są różne to wynik to 1
NOT -- neguje(0 = 1, 1 = 0)
<< -- przesuwa bity w lewo dostawiająć 0 z prawej
>> -- przesywa bity w prawo dostawiając 0 z lewej
najstarszy bit - czyli ten najbardziej po lewej
najmłodszy bit - czyli ten najbardziej po prawej
*/
#include <iostream>

void Zad1(){
    /*
    ZADANIE 1: Sprawdzanie parzystości bitów
    ---------------------------------------
    Napisz funkcję sprawdzającą czy liczba ma parzystą liczbę bitów równych 1.
    Przykład:
    - 5 (101 binarnie) ma 2 jedynki → PARZYSTA
    - 7 (111 binarnie) ma 3 jedynki → NIEPARZYSTA
    bool parzysta_liczba_bitow(unsigned int n) {
        // Twoje rozwiązanie tutaj
    }
    */
    unsigned char n; 
    std::cout << "Podaj liczbę: ";
    std::cin >> n;  // Wczytujemy liczbę w systemie dwójkowym od użytkownika 

    int count = 0;        // Zmienna do zliczania jedynek w liczbie
    unsigned char temp = n; // Tworzymy kopię n, żeby nie zmieniać oryginału

    // Pętla wykonuje się dopóki liczba temp nie stanie się 0
    while(temp != 0){
        count += temp & 1; // AND bitowy: sprawdza najmłodszy bit temp
                           // jeśli bit jest 1, dodajemy 1 do count
                           // jeśli bit jest 0, dodajemy 0

        temp >>= 1;        // Przesunięcie bitowe w prawo:
                           // wszystkie bity przesuwają się o jedno miejsce w prawo
                           // z lewej strony wstawiana jest 0
                           // dzięki temu w kolejnym kroku sprawdzimy następny bit
    }

    // Sprawdzamy czy liczba jedynek jest parzysta
    if(count % 2 == 0){
        std::cout << "Parzysta liczba bitów" << std::endl; // np. 2, 4, 6 jedynek
    } else {
        std::cout << "Nieparzysta liczba bitów" << std::endl; // np. 1, 3, 5 jedynek
    }

    std::cout << std::endl;
}

void Zad2(){
    /*
    ZADANIE 2: Rotacja bitów w lewo
    ------------------------------
    Napisz funkcję obracającą bity liczby 8-bitowej w lewo o n pozycji. Tylko operatory bitowe i matematyczne!
    Przykład:
    - 10110000 obrócone o 2 w lewo → 11000010
    unsigned char rotuj_lewo(unsigned char bajt, int pozycje) {
        // Twoje rozwiązanie tutaj
    }
    */
    unsigned char x = 0b10110000;  // Liczba binarna: 10110000, 8-bitowa
    int l;

    std::cout << "Podaj liczbę pozycji do rotacji: ";
    std::cin >> l;   // Wczytujemy ile miejsc chcemy przesunąć bity

    l %= 8;  // Redukujemy rotację do zakresu 0-7
            // Jeśli wynik = 0, liczba pozostaje dokładnie taka sama jak oryginalna
            // Dlaczego? W 8-bitowej liczbie rotacja o 8, 16, 24... bitów nic nie zmienia

    // ROTACJA BITÓW W LEWO:
    // (x << l) przesuwa wszystkie bity x w lewo o l miejsc
    //   - Bity wychodzące z lewej strony zostają utracone w tej części
    // (x >> (8 - l)) przesuwa bity x w prawo o (8 - l) miejsc
    //   - Dzięki temu odzyskujemy te bity, które „wypadły” po lewej stronie
    // '|' (OR bitowy) łączy obie części w jeden wynik
    //   - Każdy bit ustawiony w którejkolwiek części pozostaje 1
    x = (x << l) | (x >> (8 - l));

    for(int i = 7; i >= 0; i--){
        // (x >> i) przesuwa wszystkie bity liczby x w prawo o i miejsc
        //   - Dzięki temu interesujący nas bit trafia na pozycję najbardziej po prawej stronie
        // '& 1' pozwala sprawdzić tylko ten jeden bit (czy jest 0 czy 1)
        // Wyświetlamy bit od tego, który jest najbardziej po lewej stronie, do tego po prawej
        std::cout << ((x >> i) & 1);
    }

    std::cout << std::endl;
}

void Zad3(){
    /*
    ZADANIE 3: Znajdowanie najdłuższej sekwencji zer
    -----------------------------------------------
    Znajdź długość najdłuższej sekwencji kolejnych zer w reprezentacji binarnej liczby.
    Przykład:
    - 20 (10100 binarnie) → najdłuższa sekwencja: 2 zera
    - 51 (110011 binarnie) → najdłuższa sekwencja: 2 zera
    int najdluzsza_sekwencja_zer(unsigned int n) {
        // Twoje rozwiązanie tutaj
    }
    */
    int max = 0;  // Zmienna, w której będziemy przechowywać maksymalną liczbę kolejnych zer
    unsigned char x = 0b110011;  // Liczba binarna, którą analizujemy (6 bitów w tym przykładzie)
    int count = 0;  // Licznik bieżącej serii zer

    while(x != 0){  // Pętla działa, dopóki liczba x nie stanie się 0
        if((x & 1) == 0){  
            // AND bitowy: x & 1 sprawdza najmłodszy bit liczby x
            // Jeśli najmłodszy bit = 0, zwiększamy licznik count
            count ++;
        }

        x >>= 1;  
        // Przesunięcie bitowe w prawo o 1
        // Dzięki temu w następnym kroku sprawdzimy kolejny bit w liczbie

        if(count > max && x & 1){  
            // Jeśli aktualna liczba kolejnych zer (count) jest większa niż dotychczasowe max
            // i aktualny najmłodszy bit po przesunięciu = 1
            // to aktualizujemy max
            max = count;
            count = 0;  // Resetujemy licznik count, bo seria zer została przerwana przez jedynkę
        }
    }

    std::cout << max;  // Wyświetlamy maksymalną liczbę kolejnych zer znajdujących się przed jedynką

    std::cout << std::endl;
}
 
void Zad4(){
    /*
    ZADANIE 4: Odwracanie bitów
    --------------------------
    Napisz funkcję odwracającą kolejność bitów w liczbie 8-bitowej.
    Przykład:
    - 11010000 → 00001011
    unsigned char odwroc_bity(unsigned char bajt) {
        // Twoje rozwiązanie tutaj
    }
    */
    unsigned char x = 0b10110000; // Liczba binarna, którą chcemy odwrócić
    unsigned char tmp = 0b00000000; // Zmienna pomocnicza, w której zbudujemy odwróconą liczbę
    unsigned char tmp2 = 0b00000000; // Zmienna pomocnicza do przechowywania pojedynczego bitu

    for (unsigned char i = 0; i < sizeof(x) * 8; i ++){
        // sizeof(x) * 8 daje liczbę bitów w zmiennej x (8 bitów dla unsigned char)
        
        tmp2 = (x >> i) & 1;
        // (x >> i) przesuwa bity liczby x w prawo o i miejsc
        // '& 1' sprawdza najmłodszy bit po przesunięciu (czyli wyciągamy bit nr i)

        tmp |= tmp2 << ((sizeof(x) * 8 - 1) - i);
        // tmp2 << ((8 - 1) - i) przesuwa wyciągnięty bit na jego nowe miejsce w odwróconej liczbie
        // '|=' (OR bitowy) ustawia ten bit w zmiennej tmp, nie zmieniając pozostałych bitów
    }

    // Po pierwszej pętli zmienna tmp zawiera odwróconą liczbę
    x = tmp; // Przypisujemy wynik do x

    for(int i = 0; i < sizeof(x) * 8; i++){
        // Wyświetlamy wszystkie bity od najbardziej znaczącego do najmniej znaczącego
        std::cout << ((x >> (sizeof(x) * 8 - 1 - i)) & 1);
        // (x >> (7 - i)) przesuwa odpowiedni bit na najmłodszą pozycję
        // '& 1' pozwala wyświetlić tylko ten bit (0 lub 1)
    }

    std::cout << std::endl;
}

void Zad5(){
    /*
    ZADANIE 5: Sprawdzanie czy liczba jest potęgą dwójki
    --------------------------------------------------
    Sprawdź czy dana liczba jest potęgą liczby 2, nie używając pętli (wzorcowe rozwiązanie zawiera jedną linijkę i w niej jedną operację bitową)
    Przykład:
    - 8 (1000 binarnie) → TAK (2³)
    - 6 (110 binarnie) → NIE
    bool czy_potega_dwojki(unsigned int n) {
        // Twoje rozwiązanie tutaj
    }
    */
    int l = 1;  
    // 'l' będzie przechowywać pozycję bitu ustawionego na 1 w liczbie x
    // Pozycja ta pomoże określić, która to potęga liczby 2
    // Inicjalizujemy na 1 tylko jako wartość początkową

    unsigned char x = 0b10000000;  
    // Liczba binarna, którą sprawdzamy
    // W tym przypadku 0b10000000 = 128 w systemie dziesiętnym

    // Sprawdzamy, czy liczba jest potęgą 2
    if(x != 0 && (x & (x - 1)) == 0){
        // x != 0 → liczba nie jest zerem
        // (x & (x - 1)) == 0 → liczba ma dokładnie jeden bit ustawiony na 1
        // Dlaczego? 
        // Liczby będące potęgą 2 mają tylko jeden bit ustawiony na 1.
        // Odejmując 1 od takiej liczby:
        //   - wszystkie bity po prawej stronie tej jedynki stają się 1
        //   - sam bit 1 w liczbie staje się 0
        // Wykonując AND z oryginałem, wynik = 0
        // Jeśli liczba miałaby więcej niż jeden bit ustawiony na 1, wynik byłby różny od 0

        for (int i = 0; i <= sizeof(x) * 8; i++) {
            // Szukamy, który bit jest ustawiony na 1
            if ((x >> i) & 1) {  
                // (x >> i) przesuwa wszystkie bity liczby x w prawo o i miejsc
                // '& 1' sprawdza najmłodszy bit po przesunięciu
                // Dzięki temu możemy znaleźć dokładnie tę pozycję bitu ustawionego na 1
                l = i;  // Zmienna 'l' przechowuje numer bitu, który jest jedynką
                break;  // Kończymy pętlę po znalezieniu bitu
            }
        }
    } else {
        std::cout << "NIe"; // Liczba nie jest potęgą 2
        return;             // Kończymy program, bo dalsze obliczenia nie mają sensu
    }

    // Wyświetlamy wynik
    std::cout << "2 do " << l + 1; 
    // Dlaczego l + 1? 
    // - Liczymy pozycję bitu od 0 (najmniej znaczący bit) w liczbie 8-bitowej
    // - Potęga liczby 2 odpowiada 2^(pozycja bitu + 1)

    std::cout << std::endl;
}

void Zad6(){
    /*
    ZADANIE 6: Liczenie bitów ustawionych na 1
    -----------------------------------------
    Policz ile bitów ma wartość 1 w reprezentacji binarnej liczby.
    Przykład:
    - 13 (1101 binarnie) → 3 bity
    - 7 (111 binarnie) → 3 bity
    int policz_jedynki(unsigned int n) {
        // Twoje rozwiązanie tutaj
    }
    */
    unsigned char x = 0b110011;  
    // Liczba binarna, w której będziemy liczyć ile bitów = 1

    int count = 0;  
    // Zmienna, w której będziemy przechowywać liczbę jedynek

    while(x != 0){  
        // Pętla działa dopóki liczba x nie stanie się 0
        if((x & 1) == 1){  
            // '& 1' sprawdza najmłodszy bit liczby x
            // Jeśli najmłodszy bit = 1, zwiększamy licznik count
            count ++;
        }
        x >>= 1;  
        // Przesuwamy wszystkie bity liczby x w prawo o 1
        // Dzięki temu w następnym obiegu pętli sprawdzimy kolejny bit
    }

    std::cout << count;  
    // Wyświetlamy liczbę jedynek w oryginalnej liczbie x

    std::cout << std::endl;
}

int main(){
    // Odkomentuj jeżeli chcesz zobaczyć efekt danego zadania:
    // Zad1();
    // Zad2();
    // Zad3();
    // Zad4();
    // Zad5();
    // Zad6();
    return 0;
}