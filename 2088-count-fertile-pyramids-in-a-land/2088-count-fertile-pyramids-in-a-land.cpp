class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        vector<vector<int>> up = grid;
        for (int r = m - 2; r >= 0; --r) {
            for (int c = 1; c < n - 1; ++c) {
                if (up[r][c]) {
                    up[r][c] = 1 + min({up[r + 1][c - 1], up[r + 1][c], up[r + 1][c + 1]});
                    ans += up[r][c] - 1;
                }
            }
        }

        vector<vector<int>> down = grid;
        for (int r = 1; r < m; ++r) {
            for (int c = 1; c < n - 1; ++c) {
                if (down[r][c]) {
                    down[r][c] = 1 + min({down[r - 1][c - 1], down[r - 1][c], down[r - 1][c + 1]});
                    ans += down[r][c] - 1;
                }
            }
        }

        return ans;
    }
};