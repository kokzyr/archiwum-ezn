public class Main
{
	public static void main(String[] args) {
		
        zwierze z1 = new zwierze();
        zwierze z2 = new zwierze("puszek", 12, true);
        z2.getImie();
        
        //System.out.println(z2.getImie());
        //z2.dajGlos();
        
        /*
        kot z3 = new kot();
        z3.dajGlos();
        z3.setImie("oreo");
        System.out.println(z2.getImie());
        */
        
        /*koty
        kot z3 = new kot("tuptus", 12, false, 10);
        kot z4 = new kot("wredny", 2, true, 0);
        
        ArrayList<kot> listaKotow = new ArrayList<kot>();
        listaKotow.add(z3);
        listaKotow.add(z4);
        
        for(kot k : listaKotow){
            System.out.println(k.getImie());
        }
        */
        
        //psy
        pies z5 = new pies("luna", 12, true, 10);
        pies z6 = new pies("max", 2, true, 0);
        System.out.println(z5.getImie());
        z5.dajGlos();
        z5.imie = "inne";
        System.out.println(z5);
	}
}