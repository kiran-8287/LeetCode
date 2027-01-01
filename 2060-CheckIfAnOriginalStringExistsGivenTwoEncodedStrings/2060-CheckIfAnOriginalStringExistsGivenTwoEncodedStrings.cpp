// Last updated: 1/1/2027, 6:40:11 PM

class Solution {
public:
    int dp[41][41][2][1000];

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));

        int m = s1.size();
        int n = s2.size();

        function<bool(int, int, int, int)> dfs =
        [&](int i, int j, int which, int rest) -> bool {

            if (dp[i][j][which][rest] != -1)
                return dp[i][j][which][rest];

            if (which == 0) {

                if (j == n)
                    return dp[i][j][which][rest] = (i == m && rest == 0);

                if (isdigit(s2[j])) {
                    int x = 0;

                    for (int k = j; k < n && isdigit(s2[k]); k++) {
                        x = x * 10 + (s2[k] - '0');

                        if (rest >= x) {
                            if (dfs(i, k + 1, 0, rest - x))
                                return dp[i][j][which][rest] = true;
                        }
                        else {
                            if (dfs(i, k + 1, 1, x - rest))
                                return dp[i][j][which][rest] = true;
                        }
                    }

                    return dp[i][j][which][rest] = false;
                }

                if (rest > 0)
                    return dp[i][j][which][rest] =
                        dfs(i, j + 1, 0, rest - 1);

                if (i < m && isalpha(s1[i]))
                    return dp[i][j][which][rest] =
                        (s1[i] == s2[j] && dfs(i + 1, j + 1, 0, 0));

                return dp[i][j][which][rest] =
                    dfs(i, j + 1, 1, 1);
            }

            else {

                if (i == m)
                    return dp[i][j][which][rest] = (j == n && rest == 0);

                if (isdigit(s1[i])) {
                    int x = 0;

                    for (int k = i; k < m && isdigit(s1[k]); k++) {
                        x = x * 10 + (s1[k] - '0');

                        if (rest >= x) {
                            if (dfs(k + 1, j, 1, rest - x))
                                return dp[i][j][which][rest] = true;
                        }
                        else {
                            if (dfs(k + 1, j, 0, x - rest))
                                return dp[i][j][which][rest] = true;
                        }
                    }

                    return dp[i][j][which][rest] = false;
                }

                if (rest > 0)
                    return dp[i][j][which][rest] =
                        dfs(i + 1, j, 1, rest - 1);

                if (j < n && isalpha(s2[j]))
                    return dp[i][j][which][rest] =
                        (s1[i] == s2[j] && dfs(i + 1, j + 1, 0, 0));

                return dp[i][j][which][rest] =
                    dfs(i + 1, j, 0, 1);
            }
        };

        return dfs(0, 0, 0, 0);
    }
};
