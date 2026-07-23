using System.ComponentModel;
using System;
internal class program
{
    
    private static void Main(string[] args)
    {
    Random r = new Random();
    
    int[] losowe = new int[6];
    for (int i = 0; i < losowe.Length; i++)
    {
        losowe[i] = r.Next(1,50);
    }
    Console.WriteLine("Wyniki z ostatniego losowania:");

    for (int i = 0; i < losowe.Length; i++)
    {
        Console.Write(losowe[i] + " ");
    }
    
    Console.WriteLine("1");
    int opcja = 0;
    while(!(opcja == 3)) // opcja != 3
        {
            Console.WriteLine("Menu: ");
            Console.WriteLine("1.Sprawdz swoje liczby. \n");
            Console.WriteLine("2.Losuj ponownie");
            Console.WriteLine("3.Koniec");
            int.TryParse(Console.ReadLine()) = opcja;
            /*while(!int.TryParse(Console.ReadLine(), out opcja))
            {
                Console.WriteLine("Podaj wybór: ");
            }
            Console.WriteLine(opcja);*/

            int liczbaTrafien = 0;
            int[] wybrane = new int[6];
            if(opcja == 1)
            {
                Console.WriteLine("Podaj 6 liczb: ");
                for(int i = 0; i < wybrane.Length; i++)
                {
                    wybrane[i] = int.TryParse(Console.ReadLine(), out wybrane);
                }

                for(int i = 0; i < wybrane.Length; i++)
                {
                    for(int j = 0; j < losowe.Length; i++)
                    {
                        if(wybrane[i] == losowe[j])
                        {
                            liczbaTrafien++;
                        }
                    }
                }
            }
        }
    }
}