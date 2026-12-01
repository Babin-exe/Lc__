// Problem Link : https://leetcode.com/problems/ugly-number-iii/description
using ll = long long;

class Solution {
public:
    ll ab, ac, bc, abc;

    ll solve(ll n, ll a, ll b, ll c) {
        ll ans = n / a + n / b + n / c;

        ans -= n / ab;
        ans -= n / ac;
        ans -= n / bc;
        ans += n / abc;

        return ans;
    }

    int nthUglyNumber(int n, ll a, ll b, ll c) {

        ab = lcm(1LL * a, 1LL * b);
        ac = lcm(1LL * a, 1LL * c);
        bc = lcm(1LL * b, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);

        ll l = 1;
        ll r = 2e9;

        ll ans = -1;

        while (l <= r) {
            ll mid = l + (r - l) / 2;
            if (solve(mid, a, b, c) >= n) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return (int)ans;
    }
};
