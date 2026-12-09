class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& ms) {
        int n=s.size(),k=sub.size();
        unordered_map<char,unordered_set<char>> mp;
       for(int i=0;i<ms.size();i++){
        char u = ms[i][0],v=ms[i][1];
          mp[u].insert(v);
       }
       
       for(int i=0;i+k<=n;i++){
        bool ok=true;
         for(int j=0;j<k;j++){
             if (sub[j] != s[i + j] &&mp[sub[j]].find(s[i + j]) == mp[sub[j]].end()){ok=false;
              break; }
         }   
         if(ok) return true;
       }
return false;
    }
};