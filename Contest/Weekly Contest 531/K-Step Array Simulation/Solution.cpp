// Problem Link : https://leetcode.com/problems/k-step-array-simulation/description
class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> temp = nums;

        for (int a = 0; a < k; ++a) {

            for (int i = 0; i < n; ++i) {
                if (i > 0) {
                    if (nums[i] > nums[i - 1]) {
                        temp[i] += 1;
                    }
                }
                if (i < n - 1) {
                    if (nums[i] <= nums[i + 1]) {
                        temp[i] -= 1;
                    }
                }
            }
            nums = temp;
        }
        return nums;
    }
};/
