class zwierze {
    //pola klasy
    protected  String imie;
    private int wiek;
    private boolean plec;

    //konstruktor
    public zwierze(){
        this.imie = "fafol";
        this.wiek = 10;
        this.plec = false;
    }

    public zwierze(String imie, int wiek, boolean plec){
        this.imie = imie;
        this.wiek = wiek;
        this.plec = plec;
    }

    //getter
    public String getImie(){
        return imie;
    }
    
    public int getWiek(){
        return wiek;
    }
    
    public Boolean getPlec(){
        return plec;
    }


    //setter
    public void setImie(String imie){
        this.imie = imie;
    }

    //metoda
    public void dajGlos(){
        System.out.print("daje glos");
    }
}

