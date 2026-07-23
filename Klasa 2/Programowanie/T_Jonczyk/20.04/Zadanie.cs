using System;
class Zadanie {
  static void Main() {
    Console.WriteLine("Ile wygenerować losowań?");
    int liczbaLosowan = int.Parse(Console.ReadLine());

    int[,] losowania = new int[liczbaLosowan, 6];
    Random r = new Random();

    int wiersze = losowania.GetLength(0);
    for(int i = 0; i < wiersze; i++) {
      HashSet<int> zestaw = new HashSet<int>();
      while(zestaw.Count < 6) {
        int liczba = random.Next(1, 50);
        zestaw.Add(liczba);
      }
      var posortowane = zestaw.OrderBy(x => x).ToArray();
      for(int j = 0; j < 6; j++) {
        losowania[i, j] = posortowane[j];
      }
    }
    
    wiersze = losowania.GetLength(0);
    Console.WriteLine("\nWygenerowane losowania:");
    for(int i = 0; i < wiersze; i++) {
      for(int j = 0; j < 6; j++) {
        Console.Write(losowania[i, j] + " ");
      }
      Console.WriteLine();
    }

    int[] wystapienia = new int[49];
    for(int i = 0; i < liczbaLosowan; i++) {
      for(int j = 0; j < 6; j++) {
        wystapienia[losowania[i,j] - 1]++;
      }
    }
    
    Console.WriteLine("\nWystąpienia liczb:");
    for(int i = 0; i < 49; i++) {
      Console.WriteLine($"{i+1}: {wystapienia[i]}");
    }
  }
}