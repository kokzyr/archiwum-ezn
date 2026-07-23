public class Przedmiot {
    String nazwa;
    double cena;
    double waga;
    int ilosc;
    double oplacalnosc;

    public Przedmiot(String nazwa, double cena, double waga, int ilosc){
        this.nazwa = nazwa;
        this.cena = cena;
        this.waga = waga;
        this.ilosc = ilosc;

        this.oplacalnosc = cena / waga;
    }

    @Override
    public String toString() {
        return nazwa +  " " +cena + " " + waga + " " + ilosc + " " + oplacalnosc;
    }
}
