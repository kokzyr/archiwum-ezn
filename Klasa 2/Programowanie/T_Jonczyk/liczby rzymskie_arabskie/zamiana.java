public class zamiana
{
    public static int liczbaA = 87;
    public static String liczbaR = "LXXVII";
    public static int[] arabskie = {1000,900,500,400,100,90,50,40,10,9,5,4,1};
    public static String[] rzymskie = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};


    public static void zamianaAnR(int[] a, String[] r,  int l ){
        for(int  i = 0; i < r.length; i++){
            while (l >= a[i]){
                System.out.print(r[i]);
                l -= a[i];
            }
        }
    }

	public static void main(String[] args) {
		zamianaAnR(arabskie, rzymskie, liczbaA );
	}
}
