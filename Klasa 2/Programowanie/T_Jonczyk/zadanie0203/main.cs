using System;
class HelloWorld {
    //konwersja systemu
    public static string d2b(int x,int p){
        string b = "";
        while(x>0){
            b = (x % p).ToString() + x;
            x/=p;
        }
        return b;
    }
    static void Main() {
        //schemat hornera
        string n = "123";
        int p10 = 1;
        int wy = 0;
        for(int i = n.Length - 1; i >= 0; i--){
            wy += (n[i] - 48)*p10;
            p10 *= 10;
        }
        Console.WriteLine(wy);
        }
}