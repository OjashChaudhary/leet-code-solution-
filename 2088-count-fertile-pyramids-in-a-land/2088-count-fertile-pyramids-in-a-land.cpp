class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;
        for (int d : {1, -1}) {
            vector<int> prev(n, 0), cur(n, 0);
            for (int i = (d == 1 ? m - 1 : 0);
                 d == 1 ? i >= 0 : i < m; i -= d) {
                fill(cur.begin(), cur.end(), 0);
                for (int j = 0; j < n; j++) {
                    if (!grid[i][j]) continue;
                    cur[j] = 1;
                    if (i + d >= 0 && i + d < m &&
                        j > 0 && j < n - 1) {
                        cur[j] += min({prev[j - 1], prev[j], prev[j + 1]});}
                    ans += cur[j] - 1;}
                swap(prev, cur);}}
        return ans;}};