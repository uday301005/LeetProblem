class Solution {
public:
vector<int> vis,dist,inRec;
int ans=-1;
void  solve(vector<int> & adj , int u){
    if(u==-1) return;
    vis[u]= inRec[u] =1;
    int v = adj[u];
    if(v==-1){
        inRec[u]=0;
        return;
    }
    if(!vis[v]){
        dist[v]  = dist[u]+1;
        solve(adj,v);   
    }
    else if(inRec[v])
     ans = max(ans,dist[u]-dist[v]+1);
    
    inRec[u]=0;
  }
    int longestCycle(vector<int>& a) {
        int n = a.size();
        vis.resize(n,0);
        dist.resize(n,1);
        inRec.resize(n,0);
        for(int i=0;i<n;i++)
           if(!vis[i])
            solve(a,i);
    return ans;
    }
};