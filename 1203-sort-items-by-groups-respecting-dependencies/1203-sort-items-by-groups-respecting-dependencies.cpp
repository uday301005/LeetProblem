class Solution {
public:
vector<int> topo(unordered_map<int, vector<int>> adj,vector<int> deg){
    queue<int> que;
    for(int i=0;i<adj.size();i++){
        if(deg[i]==0){
            que.push(i);
        }
    }
    vector<int> res;
    while(!que.empty()){
        int u=que.front();
        que.pop();
        res.push_back(u);
        for(int v : adj[u]){
            deg[v]--;
            if(deg[v]==0) que.push(v);
        }
    }
    return res.size()==adj.size() ? res : vector<int> ();
}
    vector<int> sortItems(int n, int m, vector<int>& gr, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++)   if(gr[i]==-1)  gr[i]=m++;
    unordered_map<int,vector<int>> item,groupToItem;
    vector<int> itemIndeg(n,0);
    for(int i=0;i<n;i++)
        item[i]=vector<int>();
    unordered_map<int,vector<int>> group;
    vector<int> groupIndeg(m,0);
    for(int i=0;i<m;i++)
        group[i]=vector<int>();
     
     for(int i=0;i<n;i++){
        for(int prev : beforeItems[i]){
         item[prev].push_back(i);
          itemIndeg[i]++;
          if(gr[i] != gr[prev]){
            int pv = gr[prev];
            int cu = gr[i];
            group[pv].push_back(cu);
            groupIndeg[cu]++;
          }
         }
     }
    
    vector<int> itemOr = topo(item,itemIndeg);
    vector<int> groupOr = topo(group,groupIndeg);
    for(int & item : itemOr){
        int itemGroup = gr[item];
        groupToItem[itemGroup].push_back(item);
    }

    vector<int> res;
    for(int & go : groupOr)
      res.insert(res.end(),groupToItem[go].begin(),groupToItem[go].end());
   return res;
     }

};