import java.util.ArrayList;
public class Main{
    final static int a = 100;
    public static Arraylist<A> listA = new ArrayList<>();

    public static void main(String[] args) {
        listA.add(new A(5));
        listA.add(new A(3));
        listA.add(new A(2));

        for(A a :listA)
        System.out.println(a);
    }

}