class Cashier {
public:
    int n;
    int discount;
    unordered_map<int,int> price;
    int count = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0;i<products.size();i++) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sum = 0;
        count++;
        for(int i = 0;i<product.size();i++) {
            sum+= 1.00 * price[product[i]] * amount[i];
        }
        if(count%n == 0) {
            sum = sum * ((100-discount)/100.0);
        } 
        count = count%n;
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */