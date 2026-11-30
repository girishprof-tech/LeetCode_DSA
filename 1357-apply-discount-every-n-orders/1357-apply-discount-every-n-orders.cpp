class Cashier {
    int n, disc, cnt = 0;
    unordered_map<int, int> mpp;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), disc(discount) {
        for (int i = 0; i < products.size(); i++) {
            mpp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;
        cnt++;

        for (int i = 0; i < product.size(); i++) {
            total += (double)amount[i] * mpp[product[i]];
        }

        if (cnt % n == 0) return total * ((double)(100 - disc) / 100);
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */