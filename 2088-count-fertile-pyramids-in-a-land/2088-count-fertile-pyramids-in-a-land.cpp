class Solution {
public:
    int n, m;
    vector<vector<int>> pre;

    int valid(vector<vector<int>>& a, int r, int c, bool top) {
        if (a[r][c] == 0) return 0;

        int dir = top ? 1 : -1;
        int count = 0;

        for (int d = 1; ; ++d) {
            int row = r + dir * d;
            int left = c - d;
            int right = c + d;

            if (row < 0 || row >= n || left < 0 || right >= m)
                break;

            int sum = pre[row][right]
                    - (left > 0 ? pre[row][left - 1] : 0);

            if (sum != 2 * d + 1)
                break;

            ++count;
        }

        return count;
    }

    int countPyramids(vector<vector<int>>& a) {
        n = a.size();
        m = a[0].size();

        pre = a;
        for (int i = 0; i < n; ++i) {
            for (int j = 1; j < m; ++j) {
                pre[i][j] += pre[i][j - 1];
            }
        }

        int c = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                int st = valid(a, i, j, true);
                int rev = valid(a, i, j, false);
                c += st + rev;
            }
        }

        return c;
    }
};
