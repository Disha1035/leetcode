
class Solution {
public:

    int countDown(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int count = 0;

        for(int i = m - 1; i >= 0; i--) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 1) {

                    dp[i][j] = 1;

                    if(i + 1 < m && j > 0 && j + 1 < n) {

                        dp[i][j] += min({
                            dp[i+1][j-1],
                            dp[i+1][j],
                            dp[i+1][j+1]
                        });
                    }

                    count += dp[i][j] - 1;
                }
            }
        }

        return count;
    }

    int countPyramids(vector<vector<int>>& grid) {

        int ans = countDown(grid);

        reverse(grid.begin(), grid.end());

        ans += countDown(grid);

        return ans;
    }
};
