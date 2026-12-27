// Problem Link : https://leetcode.com/problems/maximum-balanced-subsequence-sum/description/
using ll = long long;
class Solution {
public:
    long long maxBalancedSubsequenceSum(vector<int>& nums) {
        int n = nums.size();
        map<int, ll> mp;
        ll ans = LLONG_MIN;

        for (int i = 0; i < n; ++i) {

            int c = nums[i] - i;
            auto it = mp.upper_bound(c);

            ll r = nums[i];

            if (it != mp.begin()) {
                --it;
                r += it->second;
            }

            mp[c] = max(mp[c], r);

            it = mp.upper_bound(c);

            while (it != mp.end() && it->second <= r) {
                mp.erase(it++);
            }

            ans = max(ans, r);
        }

        return ans;
    }
};
