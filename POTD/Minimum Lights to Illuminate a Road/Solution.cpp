// Problem Link : https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/description/
class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        vector<int> d(n);

        int r = -1;
        for (int i = 0; i < n; ++i) {
            if (nums[i] == 0) {
                if (r >= i) {
                    d[i]++;
                }
            } else {
                d[i]++;
                r = max(r, min(n - 1, i + nums[i]));
            }
        }

        int l = n;
        for (int i = n - 1; i >= 0; --i) {
            if (nums[i] == 0) {
                if (l <= i) {
                    d[i]++;
                }

            } else {
                d[i]++;
                l = min(l, max(0, i - nums[i]));
            }
        }

        int c = 0;
        r = -1;

        for (int i = 0; i < n; ++i) {
            if (d[i] == 0 && i > r) {
                ++c;
                r = i + 2;
            }
        }
        return c;
    }
};
