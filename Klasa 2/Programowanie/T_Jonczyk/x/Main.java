public class Main
{
	public static void main(String[] args) {
	    System.out.print("Liczb zarejestrowanych osob to" + osoba.liczbaInstancji);
	
		osoba o1 = new osoba();
		o1.wypiszObiekt("zenek");

		osoba o2 = new osoba(13,"ala");
		o2.wypiszObiekt("zenek");

		System.out.print("Liczb zarejestrowanych osob to" + osoba.liczbaInstancji);

		osoba o3 = new osoba(o2);
		o2.wypiszObiekt("Olek");

		System.out.print("Liczb zarejestrowanych osob to" + osoba.liczbaInstancji);
	}
}
