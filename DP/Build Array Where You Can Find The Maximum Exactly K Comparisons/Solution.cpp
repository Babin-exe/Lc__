// Problem Link : https://leetcode.com/problems/build-array-where-you-can-find-the-maximum-exactly-k-comparisons/description/
using ll = long long;
class Solution {
public:
    int n;
    int m;

    static const int mod = 1e9 + 7;

    int memo[101][51][51];

    int dp(int i, int me, int c) {
        if (c < 0)
            return 0;

        if (i == n) {
            return c == 0;
        }

        if (memo[me][i][c] != -1)
            return memo[me][i][c];

        ll ans = 0;
        ans += 1LL * me * dp(i + 1, me, c);
        ans %= mod;

        for (int v = me + 1; v <= m; ++v) {
            ans += dp(i + 1, v, c - 1);
            ans %= mod;
        }
        return memo[me][i][c] = ans;
    }

    int numOfArrays(int n, int m, int k) {
        this->n = n;
        this->m = m;

        memset(memo, -1, sizeof(memo));

        return dp(0, 0, k);
    }
};
