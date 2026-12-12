class Solution {
public:
    long long maxProduct(vector<int>& a) {
        long long ans=0;
        sort(begin(a),end(a));
        int n = a.size();
        int first = abs(a[0]) > a[n-1] ? 0 : n-1;
        int sec=-1;
        if(first==0)
        sec = abs(a[1])>a[n-1] ? 1 : n-1;
        else
        sec = abs(a[0])>a[n-2] ? 0 : n-2;
        cout<<a[first]<<" "<<a[sec]<<endl;
        ans = abs(1LL*a[first]*a[sec])*1e5;
        return ans;
    }
};