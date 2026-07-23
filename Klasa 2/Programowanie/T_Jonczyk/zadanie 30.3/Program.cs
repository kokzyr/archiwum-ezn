using System;
/*
struct Punkt{
    public int x;
    public int y;
}
*/
struct Album{
   public string wykonawca;
   public string tytul;
   public int piosenki;
   public int rok_wydania;
   public int liczba_pobran;
}

class HelloWorld {
    
  static void Main() {
  
    List<Album> listaAlbumow = new List<Album>();
  
    string[] dane = File.ReadAllLines("Data.txt");
  
    Album a; 
  
    a.wykonawca     = dane[0];
    a.tytul         = dane[1];
    a.piosenki      = int.Parse(dane[2]);
    a.rok_wydania   = int.Parse(dane[3]);
    a.liczba_pobran = Convert.ToInt32(dane[4]);
    
    listaAlbumow.Add(a);
    foreach(Album a1 in listaAlbumow)
          Console.WriteLine(a1.tytul + " " + a1.wykonawca);
  /*
    Punkt p;  
    p.x = 5;  
    p.y = 10;
    
    Console.WriteLine(p.x + " " + p.y);
  */    
  }
}