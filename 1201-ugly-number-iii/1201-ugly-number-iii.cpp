class Solution {
public:
using ll = long long;
    int nthUglyNumber(ll n, ll a, ll b, ll c) {
        ll L = lcm(a,lcm(b,c)), lab = lcm(a,b), lac = lcm(a,c), lbc = lcm(b,c);
        auto freq = [&](long long x){
            return x/a + x/b + x/c - (x/lab + x/lac + x/lbc ) + x/L;
        };
        int l=0,h = min(1LL*min({a,b,c})*n,2000000000LL);
        while(l<h){
            int mid = l + (h-l)/2;
            freq(mid) < n ? l=mid+1 : h=mid;
        }
     return l;
    }
};