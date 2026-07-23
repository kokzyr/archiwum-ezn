import java.util.ArrayList;
import java.util.List;

public class Main {
    public static int a(int[] t, int e) {

        int  l = 0;
        for(int i = 0; i < t.length; i ++){
            if(e == t[i])
                l++;
        }
        return l;
    }

    public static ArrayList<Przedmiot> bubbleSort(ArrayList<Przedmiot> t){
        for (int i = 0; i < t.size(); i ++) {
            for (int j = 0; j < t.size(); j ++) {
                if (t.get(j).oplacalnosc < t.get(j + 1).oplacalnosc) {
                    Przedmiot tmp = t.get(j);
                    t.set(j, t.get(j + 1));
                    t.set(j+1, tmp);
                }
            }
        }
        return t;
    }

    public static void main(String[] args) {
        List<Przedmiot> listaPrzedmiotow = new ArrayList<>();
       listaPrzedmiotow.add(new Przedmiot("Kredki", 20, 100, 5));
       listaPrzedmiotow.add(new Przedmiot("Linijki", 5, 40, 2));
       listaPrzedmiotow.add(new Przedmiot("Banany", 8, 200, 8));
       listaPrzedmiotow.add(new Przedmiot("Zeszyty", 2, 30, 100));
       listaPrzedmiotow.add(new Przedmiot("Soki", 4, 50, 4));

       bubbleSort(listaPrzedmiotow);

       System.out.println("posortowane po oplacalności");
       for(Przedmiot p : listaPrzedmiotow){
           
       }

       for(int i = 0; i < listaPrzedmiotow.size(); i++){
           System.out.print(listaPrzedmiotow.get(i) + " ");
       }
    }
}