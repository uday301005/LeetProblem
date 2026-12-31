class Solution {
public:
    int findCenter(vector<vector<int>>& a) {
        int x1 = a[0][0],y1=a[0][1],x2=a[1][0],y2=a[1][1];
        if(x1==x2 || x1==y2) return x1;
        return y1;
    }
};