class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();

        vector<vector<int>>dp(n, vector<int>(m));

        int ans = 0;

        for(int i=n-1;i>=0;i--) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == 0) continue;
                if(i == n-1 or j == 0 or j == m-1) {
                    dp[i][j] = 1;
                    continue;
                }

                dp[i][j] = min({dp[i+1][j-1], dp[i+1][j], dp[i+1][j+1]})+1;
                ans += dp[i][j]-1;
            }
        }

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j] == 0) continue;
                if(i == 0 or j == 0 or j == m-1) {
                    dp[i][j] = 1;
                    continue;
                }

                dp[i][j] = min({dp[i-1][j-1], dp[i-1][j], dp[i-1][j+1]})+1;
                ans += dp[i][j]-1;
            }
        }

        return ans;
    }
};
