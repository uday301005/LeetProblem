class Solution {
public:
vector<int> parent;
int find(int x){
    if(x==parent[x]) return x;
    return  parent[x] = find(parent[x]);
}
void unite(int x,int y){
    int px = find(x);
    int py = find(y);
    if(px==py) return;
    if(px<py) swap(px,py);
    parent[py] = px;
}
vector<vector<int>> adj;
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
      adj.resize(n);
      parent.assign(n,0);
      for(int i=0;i<n;i++) parent[i]=i;
      set<pair<int,int>> rest;
      for(auto r : restrictions){
        int u = r[0],v=r[1];
        if(u<v) swap(u,v);
        rest.insert({u,v});
      }
      vector<bool> res;
      for(auto req : requests){
        int u = req[0], v = req[1]; 
        if(u<v) swap(u,v);
         
         int pu = find(u),pv=find(v);
         if(pu<pv) swap(pu,pv);
         bool  valid=true;
         for(auto r : restrictions){
            int a =find(r[0]),b=find(r[1]);
            if((a==pu && b==pv) || (a==pv && b==pu)){
                valid=false;
                break;
            }
         }
         if(valid){ 
            unite(u,v);
            res.push_back(true);}
        else res.push_back(false);
      }
    return res;
        
    }
};