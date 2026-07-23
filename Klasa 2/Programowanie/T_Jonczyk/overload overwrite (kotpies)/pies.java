public class pies extends zwierze{
	public int liczbaPogryzionychKapci;
	
	public pies(String imie, int wiek, Boolean plec, int k){
        super(imie, wiek, plec);
        this.liczbaPogryzionychKapci = k;
    }
	
	//metoda nadpisania
	public void dajGlos(){
        System.out.print("Hau Hau");
        this.imie = "nowe";
    }
    
    
    @Override
    public String toString(){
        return  "Imie:" + getImie() + " "+  
                "wiek:" + getWiek() + " "+  
                "plec:" + getPlec() + " "+
                "Kapcie:" + this.liczbaPogryzionychKapci + " ";
    }
}