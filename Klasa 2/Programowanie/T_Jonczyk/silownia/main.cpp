#include <stdio.h>

void podwoj_przez_wartosc(int a){
    a*=2;
}

void podwoj_przez_referencja(int &a){
    a*=2;
}

void zwiekszO1(int &x) {
    x = x + 1;
}

int main(){
    int c = 10;
    int d = 20;
    podwoj_przez_wartosc(c); 
    podwoj_przez_referencja(d);
    printf("%d %d " ,c,d );

    //zadanie 1 zamiana wartosci przy uzyciu referencji
    int a = 41;
    int b = 67;
    int temp = a;
    a=b;
    b=temp;
    printf("%d %d" ,a,b);

    //zadanie 2 zwiekszenie wartosci zmiennej o 1 za pomoca funkcji z argumentem przekazywanym przez referencje

    int e = 5;
    zwiekszO1(e);
    printf(" %d ", e);

    //zadanie 3
    
}