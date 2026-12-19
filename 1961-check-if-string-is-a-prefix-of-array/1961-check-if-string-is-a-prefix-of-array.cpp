class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res;
        for(string word : words){
            res += word;
            if(res==s) return true;
        }
return false;
    }
};