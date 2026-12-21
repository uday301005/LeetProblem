class Solution {
public:
int dp[41][41][1999],n,m;
 bool dfs(int i,int j,int diff,string & s1,string & s2){
    if(i==n && j==m) return diff==0;
    if(dp[i][j][diff+999]!=-1) return dp[i][j][diff+999];
    if(i<n && isdigit(s1[i])) {
        int num=0;
    for(int k=i;k<n && k<i+3 && isdigit(s1[k]);k++){
        num = num*10+(s1[k]-'0');
        if(dfs(k+1,j,diff+num,s1,s2)) return dp[i][j][diff+999] = true;
        }
    }
    if(j<m && isdigit(s2[j])) {
        int num=0;
    for(int k=j;k<m && k<j+3 && isdigit(s2[k]);k++){
        num = num*10+(s2[k]-'0');
        if(dfs(i,k+1,diff-num,s1,s2)) return dp[i][j][diff+999]= true;
       }
    }
    if(diff > 0 && j<m && isalpha(s2[j]))
     if(dfs(i,j+1,diff-1,s1,s2)) return dp[i][j][diff+999]= true;
    if(diff < 0 && i<n && isalpha(s1[i]))
     if(dfs(i+1,j,diff+1,s1,s2)) return dp[i][j][diff+999]= true;
    if(diff == 0 &&i<n && j<m && s1[i]==s2[j])
     if(dfs(i+1,j+1,diff,s1,s2)) return dp[i][j][diff+999]= true;
 return dp[i][j][diff+999]= false;
 }
    bool possiblyEquals(string s1, string s2) {
        n=s1.size();
        m=s2.size();
        memset(dp,-1,sizeof(dp));
        return dfs(0,0,0,s1,s2);
    }
};