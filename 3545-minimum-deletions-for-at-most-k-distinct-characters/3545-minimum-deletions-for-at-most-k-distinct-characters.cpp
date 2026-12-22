class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26,0);
        for(char ch : s){
            a[ch-'a']++;
        }
        sort(begin(a),end(a),greater());
        int ans=0;
        for(int i=k;i<26;i++)
         ans += a[i];
         return ans;
    }
};