public class uczen{
    
    int indeksIQ;
    String imie;
    Boolean plec;
    
    //overloading czyli przeciązenie
    public uczen(int iq, String imie, Boolean plec){
        this.indeksIQ = iq;
        this.imie = imie;
        this.plec = plec;
    }
    public uczen(){
        this.indeksIQ = 41;
        this.imie = "Jakub";
        this.plec = false;
    }
    
    //overwriting czyli nadpisanie
    
    //@Override
    public String toString(){
        return  "Imie:" + this.imie + " "+  
                "plec:" + this.plec + " "+  
                "iq:" + this.indeksIQ + " ";
    }
    
}
