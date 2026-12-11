// Problem Link : https://leetcode.com/problems/minimum-operations-to-make-array-palindromic/description/
class Solution {
public:
    int minOperations(vector<int>& nums) {
        queue<int> q;
        unordered_set<int> visited;
        unordered_map<int, vector<int>> mp;

        int n = nums.size();
        int s = n / 2;
        for (int i = 0; i < s; ++i) {
            int a = nums[i];
            int b = nums[n - 1 - i];
            if (a != b) {
                mp[a].push_back(b);
                mp[b].push_back(a);
            }
        }

        int ans = 0;

        for (auto& [node, nbr] : mp) {
            if (visited.count(node))
                continue;

            int count = 0;
            q.push(node);
            visited.insert(node);

            while (!q.empty()) {
                int u = q.front();
                q.pop();
                count++;

                for (int v : mp[u]) {
                    if (!visited.count(v)) {
                        q.push(v);
                        visited.insert(v);

                    }
                }
            }
            ans += (count - 1);
        }
        return ans;
    }
};
