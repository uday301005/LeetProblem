class Solution {
public:
    int minimumAverageDifference(vector<int>& a) {
        int n=a.size();
        if(n==1) return 0;
        vector<long long> sum(n,0);
        sum[0]=a[0];
        for(int i=1;i<n;i++) sum[i] = sum[i-1]+a[i];
        int mn=INT_MAX,idx=0;
        for(int i=0;i<n;i++){
             int av1 = sum[i]/(i+1);
             int av2 = i==n-1 ? 0 : (sum[n-1]-sum[i])/(n-i-1);
             int diff = abs(av1-av2);
             if(diff<mn){
                mn=diff;
                idx=i;
             }
        }
        return idx;
    }
};