import java.util.Arrays;

public class ProductDatabase {
    private Product[] products;

    public ProductDatabase(Product[] products) {
        // upewniamy się, że produkty są posortowane po id
        this.products = Arrays.copyOf(products, products.length);
        Arrays.sort(this.products, (p1, p2) -> Integer.compare(p1.id, p2.id));
    }

    public Product findProductById(int id) {
        int L = 0;
        int R = products.length - 1;

        while (L <= R) {
            int M = (L + R) / 2;
            Product midProduct = products[M];

            if (midProduct.id == id) {
                return midProduct;
            } else if (midProduct.id < id) {
                L = M + 1;
            } else {
                R = M - 1;
            }
        }

        // jeśli nie znaleziono produktu
        return null;
    }
}
