// Problem Link : https://leetcode.com/problems/minimum-operations-to-make-mountain-array-i/
using ll = long long;
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int N = nums.size();
        const ll INF = 1e9;

        int H = *max_element(begin(nums), end(nums)) + N;

        vector<vector<ll>> prefix(N + 1, vector<ll>(H + 1, INF));
        vector<vector<ll>> suffix(N + 1, vector<ll>(H + 1, INF));

        vector<ll> prev(H + 1, INF);
        vector<ll> curr(H + 1, INF);

        for (int h = 1; h < H; ++h) {
            prev[h] = abs(nums[0] - h);
        }

        prefix[0] = prev;

        for (int i = 1; i < N; ++i) {
            ll mini = INF;
            fill(begin(curr), end(curr), INF);

            for (int h = 1; h <= H; ++h) {
                curr[h] = abs(nums[i] - h) + mini;

                mini = min(mini, prev[h]);
            }

            prefix[i] = curr;
            swap(prev, curr);
        }

        fill(begin(prev), end(prev), INF);
        fill(begin(curr), end(curr), INF);

        for (int h = 1; h <= H; ++h) {
            prev[h] = abs(nums[N - 1] - h);
        }

        suffix[N - 1] = prev;

        for (int i = N - 2; i >= 0; --i) {
            ll mini = INF;
            fill(begin(curr), end(curr), INF);

            for (int h = 1; h <= H; ++h) {
                curr[h] = abs(nums[i] - h) + mini;
                mini = min(mini, prev[h]);
            }
            suffix[i] = curr;
            swap(prev, curr);
        }

        ll ans = INF;

        for (int i = 1; i <= N - 2; ++i) {
            for (int h = 1; h <= H; ++h) {
                ans = min(ans, suffix[i][h] + prefix[i][h] - abs(nums[i] - h));
            }
        }

        return ans == INF ? -1 : ans;
    }
};
