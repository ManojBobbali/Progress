class Cashier {
    vector<int> price;
    int d;
    int N;
    int i = 0;
    unordered_map<int,int> mp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size();i++){
            mp[products[i]] = i;
        }
        price = prices;
        N = n;
        d = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        int n = product.size();
        for(int j = 0; j < n;j++){
            bill += double(price[mp[product[j]]]*amount[j]);
        }
        i++;
        if(i%N == 0)return (bill*(100 - d))/100;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */