import java.util.HashSet;
import java.util.Set;


public class Main{
    public static void main(String[] args) {
        
        /* 
        Set<Integer> zbiorLiczb = new HashSet<>();

        zbiorLiczb.add(5);
        zbiorLiczb.add(8);
        zbiorLiczb.add(2);
        zbiorLiczb.add(5);

        zbiorLiczb.remove(5);
        System.out.println(zbiorLiczb.contains(5));

        for (int i : zbiorLiczb){
            System.out.println(i + " ");
        } 
        */
        /* 
        Set<Pary> zbiorPar = new HashSet<>();

        zbiorPar.add(new Pary(1, 3));
        zbiorPar.add(new Pary(4, 8));

        for(Pary i : zbiorPar){
            System.out.println(i + " ");
        }
        */

        String tekst = "ala ma kota kota kota";

        Set<String> unikalne = new HashSet<>(); // słowa które widzimy pierwszy raz
        Set<String> powtorzone = new HashSet<>(); // słowa które się powtarzają

        String slowo = "";

        for (int i = 0; i < tekst.length(); i++) {
            char znak = tekst.charAt(i);

            if (znak != ' ') {
                slowo = slowo + znak;
            } else {
                if (!slowo.equals("")) {
                    if (unikalne.contains(slowo)) {
                        powtorzone.add(slowo);
                    } else {
                        unikalne.add(slowo);
                    }
                    slowo = "";
                }
            }
        }

        // ostatnie słowo
        if (!slowo.equals("")) {
            if (unikalne.contains(slowo)) {
                powtorzone.add(slowo);
            } else {
                unikalne.add(slowo);
            }
        }

        unikalne.removeAll(powtorzone); // zostają tylko te 1 raz
        System.out.println("Liczba unikalnych słow: " + unikalne.size());
        

        
    }
}