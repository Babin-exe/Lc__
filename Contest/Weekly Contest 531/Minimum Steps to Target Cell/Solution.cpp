// Problem Link : https://leetcode.com/problems/minimum-steps-to-target-cell/description/
class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {

        int m = grid.size();
        int n = grid[0].size();

        const int UP = 1 << 0;
        const int RIGHT = 1 << 1;
        const int DOWN = 1 << 2;
        const int LEFT = 1 << 3;

        vector<int> move = {DOWN, UP, RIGHT, LEFT};

        vector<int> dx = {1, -1, 0, 0};
        vector<int> dy = {0, 0, 1, -1};

        vector<vector<bool>> visited(m, vector<bool>(n, false));
        queue<pair<int, int>> q;

        auto addEntrance = [&](int r, int c, int dir) {
            if ((grid[r][c] & dir) && !visited[r][c]) {
                q.push({r, c});
                visited[r][c] = true;
            }
        };

        for (int i = 0; i < n; ++i) {
            addEntrance(0, i, UP);
            addEntrance(m - 1, i, DOWN);
        }

        for (int i = 0; i < m; ++i) {
            addEntrance(i, 0, LEFT);
            addEntrance(i, n - 1, RIGHT);
        }

        if (q.empty()) {
            return -1;
        }

        int cost = 1;
        while (!q.empty()) {
            int s = q.size();
            while (s--) {
                auto it = q.front();
                q.pop();

                int r = it.first;
                int c = it.second;

                if (r == target[0] && c == target[1])
                    return cost;

                for (int i = 0; i < 4; ++i) {

                    int dr = r + dx[i];
                    int dc = c + dy[i];

                    if (dr >= 0 && dr < m && dc >= 0 && dc < n) {
                        if (grid[r][c] & move[i] && !visited[dr][dc]) {
                            visited[dr][dc] = true;
                            q.push({dr, dc});
                        }
                    }
                }
            }
            cost++;
        }
        return -1;
    }
};f
