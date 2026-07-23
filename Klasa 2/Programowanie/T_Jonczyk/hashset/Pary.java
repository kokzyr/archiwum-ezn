public class Pary{
    int a;
    int b;

    public Pary(int a, int b){
        this.a = a;
        this.b = b;
    }

    @Override
    public String toString(){
        return "<" + this.a + "," + this.b + ">";
    }
}