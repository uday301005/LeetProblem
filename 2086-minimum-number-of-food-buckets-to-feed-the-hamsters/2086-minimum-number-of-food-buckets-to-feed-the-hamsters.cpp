class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size(),c=0,k=0;
        for(int i=0;i<n;i++){
            if(s[i] != 'H') continue;
                if(i==0){
                    if(i+1<n && s[i+1]=='.'){c++; s[i+1] = 'b';} 
                    else return -1;
                }
                else{
                    if(s[i-1]=='b') continue;
                    if(s[i-1]=='H'){
                        if(i+1<n && s[i+1]=='.') s[i+1]='b';
                        else return -1;
                    }
                    else if(s[i-1]=='.') {
                         if(i+1<n && s[i+1]=='.') s[i+1]='b';
                         else s[i-1] = 'b';
                    }
                    c++;
                }
        }
        for(char x : s){
            cout<<x<<" ";
        if(x=='b')
        k++;}
        
        return c;
    }
};