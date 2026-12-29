class Solution {
public:
    vector<int>pre;
    vector<int>score;
    int n;
    vector<int>dp;
    int solve(int mask){
        if(mask == (1 << n) - 1) return 0;
        if(dp[mask] != -1) return dp[mask];
        int pos = __builtin_popcount(mask) + 1;
        int best = 0;
        for(int i = 0; i < n; i++){
            if(!((mask >> i) & 1) && (mask & pre[i]) == pre[i]){
                int curr = pos * score[i] + solve(mask | (1 << i));
                best = max(curr,best);
            }
        }
        return dp[mask] = best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->score = score;
        this->n = n;
        dp.assign(1 << n,-1);
        pre.resize(n,0);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];

            pre[v] |= (1 << u);
        }

        return solve(0);
    }
};
