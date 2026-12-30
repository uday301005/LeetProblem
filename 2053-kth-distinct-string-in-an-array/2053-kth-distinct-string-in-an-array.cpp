class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(string s : arr){
            if(mp[s]==0) mp[s]=1;
            else mp[s] = -1;
        }
        for(string s : arr)
            if(mp[s]==1){
                k--;
                if(k==0) 
                 return s;
            }
return "";
    }
};