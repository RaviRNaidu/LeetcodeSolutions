class Cashier {
public:
    int m;
    int dis;
    unordered_map<int, int> mpp;
    vector<int> price;
    int cnt = 1;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        m = n;
        dis = discount;
        for(int i=0;i<products.size();i++){
            mpp[products[i]] = i;
        }
        price = prices;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sum = 0;
        for(int i=0;i<product.size();i++){
            int index = mpp[product[i]];
            sum += (amount[i] * price[index]);
        }
        if(cnt == m){
            sum = sum * ((100.0 - dis) / 100.0);
            cnt = 0;
        }
        cnt++;
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */