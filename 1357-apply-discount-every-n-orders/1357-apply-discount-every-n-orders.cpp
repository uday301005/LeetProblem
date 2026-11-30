class Cashier {
public:
int k,d,n;
unordered_map<int,int> mp;

    Cashier(int n, int discount, vector<int>& p, vector<int>& pr) {
        d=discount;
        this->n=n;
        k=0;
        for(int i=0;i<p.size();i++)
            mp[p[i]] = pr[i];

    }
    
    double getBill(vector<int> p, vector<int> a) {
        double total=0;
        for(int i=0;i<p.size();i++){
          total += a[i]*mp[p[i]];
        }
        k++;
        if(k%n==0){
          total = total*(100-d)/100;
          k=0;
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */