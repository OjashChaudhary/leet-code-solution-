class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int ans = 0;
        for (int d : {1, -1}) {
            for (int i = d == 1 ? m - 1 : 0;
                 d == 1 ? i >= 0 : i < m; i += (d == 1 ? -1 : 1)) {
                for (int j = 0; j < n; j++) {
                    if (!grid[i][j]) continue;
                    dp[i][j] = 1;
                    if (i + d >= 0 && i + d < m &&
                        j > 0 && j < n - 1) {
                        dp[i][j] += min({
                            dp[i + d][j - 1],
                            dp[i + d][j],
                            dp[i + d][j + 1]
                        });
                    }
                    ans += dp[i][j] - 1;
                }}
            fill(dp.begin(), dp.end(), vector<int>(n, 0));
        }
        return ans;}
};
