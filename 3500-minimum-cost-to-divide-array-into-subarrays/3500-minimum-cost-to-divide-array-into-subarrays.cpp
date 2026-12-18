class Solution {
public:
    int k, n;
    vector<int> a, pre, prefix;
    vector<long long> dp;

    long long solve(int l) {
        if (l == n) return 0;

        if (dp[l] != -1) return dp[l];

        long long best = LLONG_MAX;

        long long left = (l > 0 ? pre[l-1] : 0);

        long long remainingCostSum = pre[n-1] - left;

        for (int r = l; r < n; r++) {

            long long subarrayCostSum = pre[r] - left;

            long long x = 1LL * prefix[r] * subarrayCostSum;
            long long y = 1LL * k * remainingCostSum;

            long long curr = x + y;

            best = min(best, curr + solve(r+1));
        }

        return dp[l] = best;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        this->k = k;

        a = nums;
        pre = cost;
        prefix = nums;

        for (int i = 1; i < n; i++) {
            prefix[i] += prefix[i-1];
            pre[i] += pre[i-1];
        }

        dp.assign(n, -1);

        return solve(0);
    }
};