using System.Diagnostics.Metrics;
using System.Linq.Expressions;

internal class Program
{
    private static void Main(string[] args)
    {
        try
        {
            StreamReader sr = new StreamReader("dane.txt");
            string linia = "";
            int liczba = 1;
            int licznik = 0;
            string[] linijki = new string[999999];
            while ((linia = sr.ReadLine()) != null)
            {
               // Console.WriteLine(linia);

                //zadanie 1 
                for (int i = 0; i < linia.Length; i++) 
                {
                    if (linia[i] == 'a')
                    { 
                        licznik++;
                    }
                    
                }
                if (licznik >= 2)
                {
                    Console.WriteLine("zadanie 1 : " + linia);
                }
                licznik = 0;

                //zadanie 2
                linijki[liczba] = linia;
                

                if (linijki[liczba].Equals(linijki[liczba - 1]))
                {
                    Console.WriteLine("zadanie 2: " + linijki[liczba]);
                    linijki[liczba] = "";
                }

                liczba++;
            }
        }
        
        
        catch (Exception ex)
        {
            Console.WriteLine(ex.Message);
        }

    }
}