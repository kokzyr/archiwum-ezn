using System;

class Uczen
{
    private string imie { get; set; }
    private int wiek;
    public static int liczbaUczniow;

    //geter
    public string GetImie()
    {   
        return imie;
    }

    public int GetWiek()
    {
        return wiek;
    }

    //seter
    public void SetImie(string i)
    {
        imie = i;
    }

    //konstruktor
    public Uczen(string i, int w)
    {
        imie = i;
        wiek = w;
        liczbaUczniow++;
    }

    //mtoda wypisywania
    public void WypiszUcznia()
    {
        Console.Write(imie + ";" + wiek + " ");
    }
}
class Program
{
    static void Main()
    {
        Uczen u1 = new Uczen("Tomek", 100);
        //u1.SetImie("Bumer");
        //Console.WriteLine("Liczba obiektów: " + Uczen.liczbaUczniow);
        Uczen u2 = new Uczen("Karol", 16);
        Uczen u3 = new Uczen("Alicja", 60);
        //Console.WriteLine("Liczba obiektów: " + Uczen.liczbaUczniow);
        //u1.WypiszUcznia();
        //u2.WypiszUcznia();

        List<Uczen> listaUczniow = new List<Uczen>();
        listaUczniow.Add(u1);
        listaUczniow.Add(u2);
        listaUczniow.Add(u3);

        //srtowanie bombelkowe
        for (int i = 0; i < listaUczniow.Count; i++)
        {
            for (int j = 0; j < listaUczniow.Count - 1; j++)
            {
                if (listaUczniow[j].GetWiek() > listaUczniow[j + 1].GetWiek())
                {
                    Uczen tmp = listaUczniow[j];
                    listaUczniow[j] = listaUczniow[j + 1];
                    listaUczniow[j + 1] = tmp;
                }
            }
        }

        foreach (Uczen u in listaUczniow)
        {
            u.WypiszUcznia();
        }
        Uczen maks = listaUczniow[0];
        for (int i = 0; i < listaUczniow.Count; i++) 
        { 
            if(maks.GetWiek() < listaUczniow[i].GetWiek())
            {
                maks = listaUczniow[i];
            }
        }
        maks.WypiszUcznia();
        //Console.WriteLine("Hello World");
    }
}