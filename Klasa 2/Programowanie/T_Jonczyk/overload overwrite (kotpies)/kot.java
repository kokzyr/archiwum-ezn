public class kot extends zwierze{
	public int liczbaMyszyZabitych;
	
	public kot(String imie, int wiek, Boolean plec, int l){
        super(imie, wiek, plec);
        this.liczbaMyszyZabitych = 1;
    }
	
	//metoda nadpisania
	public void dajGlos(){
        System.out.print("Miau Miau Miau");
    }
}