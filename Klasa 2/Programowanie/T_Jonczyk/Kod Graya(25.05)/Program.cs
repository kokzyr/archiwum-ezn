using System;
class HelloWorld {
    
    public static string DecToBin (int x){
        string b = "";
        while (x > 0){
            b = x%2 + b;
            x /= 2; 
            
        }
        while(b.Length < 4){
            b = "0" + b;
        }
        
        return b;
    }
    
    public static string[] Zbior = {"A", "B", "C", "D"};
    
  static void Main() {
    int n = 4;
    int k = 0;
    
    Console.Write(n);
    Console.Write(k);
    
    string prevG = "0000";
    
    
     for(int i = 0; i < Math.Pow(2,n); i++){
        string g = DecToBin((i>>1)^ i);
        string w = "";
        for(int j = 0; j < g.Length; j++){
             if(g[j] == '1'){
                 w += Zbior[j] + " ";
             }
         }
         
        string operacja = "null";
        if(i>0){
            for(int j = 0; j < g.Length; j++){
                if(g[j] != prevG[j]){
                if(g[j] == '1')
                    operacja = "Dodano " + Zbior[j];
                else
                    operacja = "Usunieto " + Zbior[j];
                }
            }
        }
         Console.WriteLine(g + "   " + (w == "" ? "null" : w) + "   " + operacja);
         
         prevG = g;
     }
  }
  
}