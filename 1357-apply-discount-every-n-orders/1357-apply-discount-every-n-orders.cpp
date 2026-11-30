class Cashier {
public:
    unordered_map<int,int> mp;
    int discount, n , count;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int nop = products.size();
        for(int i=0;i<nop;i++){
            mp[products[i]] = prices[i];
        }
        this->discount = discount;
        this->n = n;
        count = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        int nop = product.size();
        
        for(int i=0;i<nop;i++){
            bill += amount[i] * mp[product[i]];
        }

        count++;
        if(count == n){
            bill *= ((100 - discount) / 100.0);
            count = 0;
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna