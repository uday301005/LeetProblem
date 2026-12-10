class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<a.size();i++)
          mp[a[i]]=i;
        for(auto & op : operations){
            int f = op[0];
            int t = op[1];
            int i = mp[f];
            a[i]=t;
            mp.erase(f);
            mp[t]=i;
        }

        return a;
    }
};