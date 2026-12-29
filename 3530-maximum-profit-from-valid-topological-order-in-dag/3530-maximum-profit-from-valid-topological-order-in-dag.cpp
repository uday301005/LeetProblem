class Solution {
public:
vector<int> s,inDeg,dp;
vector<vector<int>>  adj;
int n ;
int solve(int mask){
    if(dp[mask]!=-1) return dp[mask];
    int pos = __builtin_popcount(mask)+1,res=0;
   for(int i=0;i<n;i++){
    if(mask & (1<<i) || inDeg[i]!=0) continue; 
      for(int v : adj[i]) inDeg[v]--;
      res = max(res,s[i]*pos + solve(mask|(1<<i)));
      for(int v : adj[i]) inDeg[v]++;
   }
   return dp[mask] = res;
}
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
     s=score;   
     this->n=n;
     adj.resize(n);
     inDeg.resize(n,0);
     for(auto edg : edges){
        int u = edg[0],v= edg[1];
        inDeg[v]++;
        adj[u].push_back(v);
     }
      dp.assign(1 << n, -1);
 return solve(0);
    }
};