class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size(),c=0,k=0;
        for(int i=0;i<n;i++){
            if(s[i] != 'H' || (i>0 && s[i-1]=='b')) continue;
            if(i+1<n && s[i+1] == '.') s[i+1]='b';
            else if(i>0 && s[i-1]=='.') s[i-1]='b';
            else return -1;
            c++;
        }
        return c;
    }
};