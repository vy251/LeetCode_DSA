class Cashier {
public:
    int d;
    int ni;
    unordered_map<int,int>m;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        d=discount;
        ni=n;
        for(int i=0;i<products.size();i++){
            m[products[i]]=prices[i];
        }
    }
    int call=0;
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        call++;
        for(int i=0;i<product.size();i++){
            bill+=m[product[i]]*amount[i];
        }
        if(call%ni==0){
            bill=bill*(100-d)/100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */