using System.IO;
using System;
class HelloWorld {
  static bool isPrime(int x){
      if(x == 2){
          return true;
      }
      for(int i = 2; i <= Math.sqrt(x); i++){
          if(x%i == 0){
              return false;
          }
          return true;
      }
  }
  
  static void Main() {
    /*string napis = "ghr980;3w1%j";
    
    foreach(char z in napis){
        Console.Write((int) z + " "); //int.Parse() Convert.ToInt32()
    }
    
    for(int i = 0; i < napis.Length; i++){
        Console.Write(napis[i]);
    }*/

    try
    {
        string row = ""; StreamReader sr = new StreamReader("test.txt");
        while(row = sr.ReadLine() != null){

        }
    }
    string napis = "geag%5CkIqY";
    foreach(char z in napis){
        Console.Write((int) z+" ");
    }
  }
}