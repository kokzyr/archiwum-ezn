#include <iostream>
#include <math.h>

//Zad 5
//zwykłe szukanie binanre co zwróci
int wyszukiwanieBinarne(int tab[], int n, int szukana) {
    int l = 0;
    int p = n - 1;
    while(l <= p){
        int n2 = l + (p - l) / 2;
        if(tab[n2] == szukana){
            return n2;
        }   else if(tab[n2] < szukana){
            l = n2 + 1;
        }   else{
            p = n2 - 1;
        }
    }
    
    return -1;
}

int main(){
    // ZAD 1
    // suma = ?
    int tab[3][3] = {{1,2,3},{1,2,3},{1,2,3}};
    int suma = 0;
    for(int i = 0; i < 3; i++){
        suma += tab[i][i];
    }
    std::cout << suma;

    //Zad 2
    // l = ?
    int n = 100;
    int l = 0;
    for(int i = 1; i < 100; i*= 2){
        l ++;
    }
    std::cout << l;

    //Zad3
    // Oblicz zlożoność
    for(int i = 0; i < n; i++){
        for(int j = 0; j< n; j++){
            std::cout << tab[i][j];
        }
    }

    //Zad 4
    // co robi to
    n & n - 1;

    // Zad 6
    // daj wynik
    int tab2[3][3] = {{1,2,3},{1,2,3},{1,2,3}};
    std::cout << tab[2][0] + tab[0][2];

    //Zad 7
    // co wypisze
    int tab3[3][3] = {{1,2,3},{1,2,3},{1,2,3}};
    for(int i = 0; i < 3; i++){
        suma = tab[1][i];
    }
    std::cout << suma;

    //Zad 8
    // co wypisze
    int tab4[2][2] = {{1,2},{1,2}};;
    int wynik[2][2] = {0};
    for(int i = 0; i < n; i++){
        for(int j =0; j< n; j++){
            wynik[j][1 - i] = tab[i][j];
        }
    }
    std::cout << wynik[0][1];

    //Zad 9
    // co wypisze
    n = 1000;
    int krok = sqrt(n); // krok = 31
    int i = 0;
    int jumps = 0;
    while(i < n){
        i += krok;
        jumps ++;
    }
    std::cout << jumps;

    // Zad 10
    // jaka złożoność
    int tab5[3] = {1,2,3};
    int max = tab5[0];
    for(int i = 0; i < n; i++){
        if(max > tab[i]){
            max = tab[i];
        }
    }
    std::cout << max;

    //Zad 11
    // cow wypisze
    int tab7[3][3] = {{1,2,3},{1,2,3},{1,2,3}};
    std::cout << tab7[1][2];

    //Zad 12
    // oblicz 2x2 start to tab[i][j]
    // masz działania

    // Zad 13
    // masz kod i co robi od:zlicza jedynki
    unsigned char x = 0b110011;
    int count = 0;
    while(x != 0){
        if((x & 1) == 1){
            count ++;
        }
        x >>= 1;
    }
    std::cout << count;

    // zad 14
    // ile przejść
    int liczba = 16;
    int count = 0;
    while(liczba > 0){
        liczba /= 2;
        count ++;
    }
    std::cout << count;
}