public class Main
{
    public static int kwota = 87;
    public static int[] nominaly = {50,20,10,5,2,1};

    public static void wydajReszte(int[] n, int k ){
        for(int  i = 0; i < n.length; i++){
            if (k >= n[i]){
                System.out.println(n[i]);
                k -= n[i];
            }
        }
    }

	public static void main(String[] args) {
		wydajReszte(nominaly, kwota);
	}
}
