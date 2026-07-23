import java.io.FileNotFoundException;
public class Main{
    public static void main(String[] args) throws FileNotFoundException {
        /*
        Scanner s1 = new Scanner(System.in);
        System.out.println("Podaj imie: ");
        String imie = s1.nextLine(); // nextInt() nextDouble()
        System.out.println("Integer.parseInt(imie) + Integer.parseInt(imie)");
        */

        /* 
        String napis = "Tomek";
        System.out.println(napis.charAt(0));
        System.out.println(napis.substring(0,2));
        System.out.println(napis.length());

        for (int i = 0; i < napis.length(); i++) {
            System.out.println(napis.charAt(i) + ",");
        }
        */
        /* 
        File f = new File("dane.txt");
        Scanner s2 = new Scanner(f);
        
        while (s2.hasNextLine() != false){
            String wiersz = s2.nextLine();
            System.out.println(wiersz);
        }
        */

        //zadanie 0 Policz ile plik ma lini

        //zadanie 1 Znajdz i wypisz wierz z najwieksza liczba jedynek
        /* 
        File f = new File("dane.txt");
        Scanner s3 = new Scanner(f);

        String liniaMax = "";
        int maxSuma = -1;

        while (s3.hasNextLine()) {
            String wiersz = s3.nextLine();
            int suma = 0;

            for (int i = 0; i < wiersz.length(); i++) {
                if (wiersz.charAt(i) == '1') {  
                    suma++;
                }
            }
                if (suma > maxSuma) {
                    maxSuma = suma;
                    liniaMax = wiersz;
                }
        }

        s3.close();
        System.out.println(liniaMax);
        */
        //zadanie 2 
    }
}