class Solution {
public:
    long long fib(int n, vector<long long>& dp) {
        if (n <= 1) return dp[n] = n;
        if (dp[n] != -1) {
            return dp[n];
        }
        return dp[n] = fib(n - 1, dp) + fib(n - 2, dp);
    }

    bool threeFibonacciSum(int n) {
        int limit = min(n, 45);
        vector<long long> ans(limit + 1, -1);
        
        if (limit == 0) ans[0] = 0;
        else fib(limit, ans);

        for (int i = 2; i <= limit; i++) {
            if (ans[i] + ans[i - 1] + ans[i - 2] == n) {
                return true;
            }
        }
        return false;
    }
};