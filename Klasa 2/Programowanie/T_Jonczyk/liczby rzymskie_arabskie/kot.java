public class kot
{
    public static String zdanie = "Ala ma kota a kot ma ogon";
    
    public static String znajdzSlowo(String n){
        String t = "";

        String[] slowa = n.split("\\s+");

        for(int i = 0; i < slowa.length; i++){
            if(slowa[i].length() > t.length())
                t= slowa[i];
        }
        return t;
    }
  

public static void main(String[] args) {
		System.out.println(znajdzSlowo(zdanie));
	}
}
