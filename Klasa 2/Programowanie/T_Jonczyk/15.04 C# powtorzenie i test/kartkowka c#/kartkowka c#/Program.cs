using System;

class Figura
{
    private static int licznikFigur = 0;
    private int idFigury;
    protected string nazwaFigury;
    protected int wymiar;
    private int pole;

    //getery
    public int GetWymiar()
    {
        return wymiar;
    }

    //konstruktory 
    public Figura()
    {
        licznikFigur++;
        idFigury = licznikFigur;
        Random random = new Random();
        wymiar = random.Next(1, 11);
        nazwaFigury = "Kwadrat";
    }
    public Figura(int w)
    {
        licznikFigur++;
        idFigury = licznikFigur;
        wymiar = w;
        nazwaFigury = "Kwadrat";
    }

    public Figura(string n, int w)
    {
        licznikFigur++;
        idFigury = licznikFigur;
        wymiar = w;
        nazwaFigury = n;
    }

    //metody
    public int Pole()
    {
        return pole = wymiar * wymiar;
    }

    public void WypiszFigure()
    {
        Console.WriteLine("ID: " + idFigury + ", Nazwa: " + nazwaFigury + ", Wymiar: " + wymiar + ", Pole: " + pole);
    }
    public void WypiszFigure1()
    {
        Console.WriteLine(idFigury + ";" + nazwaFigury + ";" + wymiar);
    }
}
class Program
{
    static void Main()
    {
        Console.WriteLine("Przed sortowaniem:");
        Figura f1 = new Figura();
        f1.Pole();
        f1.WypiszFigure();
        f1.WypiszFigure1();
        Figura f2 = new Figura(2);
        f2.Pole();
        f2.WypiszFigure();
        f2.WypiszFigure1();
        Figura f3 = new Figura("Nazwafigury", 3);
        f3.Pole();
        f3.WypiszFigure();
        f3.WypiszFigure1();
        Figura f4 = new Figura();
        f4.Pole();
        f4.WypiszFigure();
        f4.WypiszFigure1();
        Figura f5 = new Figura("Hiperfigura", 6);
        f5.Pole();
        f5.WypiszFigure();
        f5.WypiszFigure1();
        Console.WriteLine("");

        List<Figura> listaFigur = new List<Figura>();
        listaFigur.Add(f1);
        listaFigur.Add(f2);
        listaFigur.Add(f3);
        listaFigur.Add(f4);
        listaFigur.Add(f5);

        for (int i = 0; i < listaFigur.Count; i++)
        {
            for (int j = 0; j < listaFigur.Count - 1; j++)
            {
                if (listaFigur[j].GetWymiar() > listaFigur[j + 1].GetWymiar())
                {
                    Figura tmp = listaFigur[j];
                    listaFigur[j] = listaFigur[j + 1];
                    listaFigur[j + 1] = tmp;
                }
            }
        }
        Console.WriteLine("Po sortowaniem:");
        foreach (Figura f in listaFigur)
        {
            f.WypiszFigure();
        }
        Console.WriteLine("");
        Figura maks = listaFigur[0];
        for (int i = 0; i < listaFigur.Count; i++)
        {
            if (maks.Pole() < listaFigur[i].Pole())
            {
                maks = listaFigur[i];
            }
        }
        Console.WriteLine("Figura z najwieksyzm polem:");
        maks.WypiszFigure();
        Console.WriteLine("");

        Console.WriteLine("Podaj wymiar figury do znalezienia:");
        int szukany;
        int.TryParse(Console.ReadLine(), out szukany);
        bool czyZnalezione = false;
        for(int i = 0;i < listaFigur.Count; i++)
        {
            if (listaFigur[i].GetWymiar() == szukany)
            {
                listaFigur[i].WypiszFigure();
                czyZnalezione = true;
                break;
            }
        }
        if(czyZnalezione == false)
        {
            Console.WriteLine("Nie ma figury o takim wymiarze.");
        }
    }
}