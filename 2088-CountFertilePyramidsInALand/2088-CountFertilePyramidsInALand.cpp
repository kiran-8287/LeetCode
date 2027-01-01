// Last updated: 1/1/2027, 6:40:06 PM

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));
        int ans = 0;

        // Normal pyramids
        for (int r = m - 1; r >= 0; r--) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 0) continue;

                dp[r][c] = 1;

                if (r + 1 < m && c - 1 >= 0 && c + 1 < n) {
                    dp[r][c] += min({
                        dp[r + 1][c - 1],
                        dp[r + 1][c],
                        dp[r + 1][c + 1]
                    });
                }

                ans += dp[r][c] - 1;
            }
        }

        // Inverse pyramids
        dp.assign(m, vector<int>(n, 0));

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 0) continue;

                dp[r][c] = 1;

                if (r - 1 >= 0 && c - 1 >= 0 && c + 1 < n) {
                    dp[r][c] += min({
                        dp[r - 1][c - 1],
                        dp[r - 1][c],
                        dp[r - 1][c + 1]
                    });
                }

                ans += dp[r][c] - 1;
            }
        }

        return ans;
    }
};
