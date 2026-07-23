using System;
class Film
{
//zmienne
    protected int liczbaWypozyczen = 0;
    protected string tytul = "";
    public static int liczbaInstancji = 0;

//konstruktory (inicjalizacyjny, x, kopiujący)
    public Film()
    {
        tytul = "";
        liczbaWypozyczen = 0;
        liczbaInstancji++;
    }
    public Film(string t, int lt)
    {
        tytul = t;
        liczbaWypozyczen = lt;
        liczbaInstancji++;
    }
    public Film(Film f)
    {
        tytul = f.tytul;
        liczbaWypozyczen = f.liczbaWypozyczen;
        liczbaInstancji++;
    }

//setter
    public void SetTytul(string t)
    {
        if(t.Length <=20)
            tytul = t;
        else
            tytul = t.Substring(0,20);
    }

//getery
    public string GetTytul()
    {
        return tytul;
    }

    public int GetLiczbaWypozyczen()
    {
        return liczbaWypozyczen;
    }

//zwiekszanie
    public void ZwiekszLiczbeWyporzyczen()
    {
        liczbaWypozyczen++;
    }

//metoda wypisujaca obiekt
    public string WypiszFilm()
    {
        return GetTytul() + " " + GetLiczbaWypozyczen();
    }

    public void WypiszFilm1()
    {
        Console.WriteLine(GetTytul() + " " + GetLiczbaWypozyczen());
    }
}

class HelloWorld
{
    static void Main()
    {
        Film f = new Film();
        Console.WriteLine(Film.liczbaInstancji);
        f.SetTytul("Avatar");
        Console.WriteLine(f.GetTytul() + " " + f.GetLiczbaWypozyczen());
        f.ZwiekszLiczbeWyporzyczen();
        Console.WriteLine(f.GetTytul() + " " + f.GetLiczbaWypozyczen());

        Film f2 = new Film("cos", 1);
        Console.WriteLine(Film.liczbaInstancji);
    }
}