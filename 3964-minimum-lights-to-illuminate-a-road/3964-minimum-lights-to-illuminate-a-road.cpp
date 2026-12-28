class Solution {
public:
    int minLights(vector<int>& a) {
        int n = a.size();
        int x = 0;
        for (int i = 0; i < n; i++)
            if (a[i] > 0)
                a[i]++;
        for (int i = n - 1; i >= 0; i--) {
            x = max(x, a[i]);
            a[i] = max(x, a[i]);
            x = max(0, x - 1);
        }
        x = 0;
        for (int i = 0; i < n; i++) {
            x = max(x, a[i]);
            a[i] = max(x, a[i]);
            x = max(0, x - 1);
        }
        int ans = 0, c = 0;
        for (int i = 0; i < n; i++)
            if (a[i] == 0)
                c++;
            else {
                ans += (c + 2) / 3;
                c = 0;
            }
    
        ans += (c + 2) / 3;
        return ans;
    }
};