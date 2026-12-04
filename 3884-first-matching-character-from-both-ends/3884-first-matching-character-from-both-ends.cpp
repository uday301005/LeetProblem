class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size(),i=0;
        while(i<n && s[i]!=s[n-i-1]){
         i++;
        }
        return i==n ? -1 : i;
    }
};