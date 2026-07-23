public class osoba{
    
    private int id;
    private String imie;
    public static int liczbaInstancji = 0;

    public osoba(){
        this.id = 0;
        this.imie = "";
        this.liczbaInstancji++;
    }

    public osoba(int id, String imie){
        this.id = id;
        this.imie = imie;
        this.liczbaInstancji++;
    }   

    public osoba(osoba o){
        this.id = o.id;
        this.imie = o.imie;
        this.liczbaInstancji++;
    }

    public void wypiszObiekt(String i){
        if(this.imie.equals(""))
            System.out.print("brak danych");
        else
            System.out.print("Cześć" + i + ", mam na imie" + this.imie);
    }
    
}