#include <bits/stdc++.h>
using namespace std;
#define vi vector<int>
#define ll long long

class Solution {
public:
    ll minimumCost(vi& nums, vi& cost, int k) {
        int n = nums.size();
        // preN[r], preC[r]: sums of the first r elements
        vector<ll> preN(n + 1, 0), preC(n + 1, 0);
        for (int i = 0; i < n; i++) {
            preN[i + 1] = preN[i] + nums[i];
            preC[i + 1] = preC[i] + cost[i];
        }

        // dp[r]: cheapest way to split the first r elements
        vector<ll> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int r = 1; r <= n; r++) {
            for (int l = 0; l < r; l++) {           // last subarray is nums[l..r-1]
                ll cand = dp[l]
                        + preN[r] * (preC[r] - preC[l])     // prefix sum of nums times this subarray's cost
                        + k * (preC[n] - preC[l]);          // starting here adds k to every cost from l to the end
                dp[r] = min(dp[r], cand);
            }
        }
        return dp[n];
    }
};
