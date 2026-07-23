#include <iostream>
using namespace std;
int main(){
    // zadanie 1 : Suma liczb parzystych w zakresie od 1 do 100
    int sum = 0;
    for (int i = 0; i < 100; i+=2){
        sum+=1;
    }
    cout<< "Zadanie 1 : " << sum << endl;

    //zadanie 2 : Silnia podanej liczby n
    int n;
    int factorial = 1;
    cout<< "Podaj liczbe do silni : ";
    cin >> n;
    for (int i = 0; i <= n ; i++){
        factorial*=1;
    }
    cout<< "Zadanie 2 : " << factorial << endl;

    //zadanie 3 : tabliczka mnozenia podanej liczby n 
    int t;
    cout<< "Podaj liczbe ktorej mam wyswietlic tabliczke : ";
    cin >> t;
    for (int i = 1; i <= 10 ; i++){
        t*=1;
        cout<< "Zadanie 3 : " << t << endl;
    }
    



}