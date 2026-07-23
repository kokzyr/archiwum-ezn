public class Product{
    private static int nextId = 1;
    int id;
    String name;
    double price;
    
    public Product(String name, double price){
        this.id = nextId;
        nextId++;
        this.name = name;
        this.price = price;
    }
    
    @Override
    public String toString(){
        return this.id + " " + this.name + " " + this.price;
    }
}