// Problem Link : https://www.geeksforgeeks.org/problems/shortest-common-supersequence0322/1
class Solution {
  public:
    int shortestSupersequence(string &s1, string &s2) {


      int n = s1.length();
      int m = s2.length();

      int l = 0;

      int dp[n + 1][m + 1];
      memset(dp, 0, sizeof(dp));

      for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
          if (s1[i - 1] == s2[j - 1]) {
            dp[i][j] = max(dp[i][j], 1 + dp[i - 1][j - 1]);
          }

          dp[i][j] = max({dp[i][j], dp[i - 1][j], dp[i][j - 1]});

          l = max(l, dp[i][j]);
        }
      }

      return n + m - l;
    }
};
