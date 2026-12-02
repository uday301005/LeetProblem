class Solution {
public:
vector<int> parent;
vector<int> rank;
int find(int x){
    if(parent[x]!=x) parent[x] = find(parent[x]);
    return parent[x];
}
void Union(int x,int y){
    int rx= find(x),ry = find(y);
    if(rx==ry) return;
    if(rank[rx]<rank[ry]) swap(rx,ry);
    parent[ry] = rx;
    if(rank[rx]==rank[ry]) rank[rx]++;
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
         int n = s.size();
         parent.resize(n);
         rank.resize(n,0);
         for(int i=0;i<n;i++) parent[i] = i;
         for(auto & e : pairs) Union(e[0],e[1]);
          unordered_map<int, vector<int>> mp;
         for(int i=0;i<n;i++)
         mp[find(i)].push_back(i);

         string ans = s;
         for(auto & it : mp){
            vector<int> & idx = it.second;
            string chr = "";
            for(auto & c: idx) 
             chr += s[c];
            sort(chr.begin(), chr.end());
            for(int i=0;i<idx.size();i++)
             ans[idx[i]] = chr[i];
         }

         return ans;
    }
};