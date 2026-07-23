using System;
using static System.Net.Mime.MediaTypeNames;

class Kosc
{
    //zmienne
    public static int liczbaInstancji;
    public static string[] nazwyPlikow = { "kosc0.png", "kosc1.png", "kosc2.png", "kosc3.png", "kosc4.png", "kosc5.png", "kosc6.png" };
    public int liczbaOczek;
    public int identyfikator;
    public bool czyDostepna;

    //Konstruktory
    public Kosc(int wartosc)
    {
        liczbaOczek = (wartosc >= 1 &&  wartosc <=6)? wartosc : 0;
        identyfikator = liczbaOczek;
        czyDostepna = true;
        liczbaInstancji++;
    }

    public Kosc()
    {
        Random rnd = new Random();
        liczbaOczek = rnd.Next(1, 7);
        identyfikator = liczbaOczek;
        czyDostepna = true;
        liczbaInstancji++;
    }

    //metody
    public void Rzut()
    {
        if (czyDostepna)
        {
            Random rnd = new Random();
            liczbaOczek = rnd.Next(1, 7);
            identyfikator = liczbaOczek;
        }
    }

    public void Zablokuj()
    {
        czyDostepna = false;
    }

    public string WynikSlownie()
    {
        switch (liczbaOczek)
        {
            case 1: return "jeden";
            case 2: return "dwa";
            case 3: return "trzy";
            case 4: return "cztery";
            case 5: return "pięć";
            case 6: return "sześć";
            default: return "zero";
        }
    }
}
class Program
{
    static void Main()
    {
        Console.Write("Podaj wartość kości (1-6): ");
        string wartosc = Console.ReadLine();
        int podana = Convert.ToInt32(wartosc);

        Kosc k = new Kosc(podana);
        Console.WriteLine("Liczba instancji:" + Kosc.liczbaInstancji);
        Console.WriteLine(k.liczbaOczek);
        Console.WriteLine(k.WynikSlownie());

        Kosc k1 = new Kosc();
        Console.WriteLine("Liczba instancji:" + Kosc.liczbaInstancji);
        Console.WriteLine(k1.liczbaOczek);
        Console.WriteLine(k1.WynikSlownie());
    }
}
/*Sprawdź działanie klasy w programie głównym:

‒ W przypadku konstruktora jednoargumentowego liczba przekazana jako argument ma być pobrana
z klawiatury
‒ Po utworzeniu każdego obiektu należy wyświetlić:
o Nazwę pliku odpowiadającego wyrzuconej liczbie oczek
‒ Informacja powinna być zrozumiała dla użytkownika*/