class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long prefixSum = 0;

        long long tSum = 0;
        for(auto it:nums){
            tSum += it;
        }
        int ans = INT_MAX;
        int n = nums.size();
        int index = n-1;
        for(int i=0;i<nums.size();i++){
            prefixSum += nums[i];

            tSum = tSum - nums[i];

            int leftAvg = prefixSum/(i+1);
            int rightAvg = i != (n-1) ? tSum/(n-i-1) : 0;

            int diff = abs(leftAvg - rightAvg);
            //cout<<ans<<" "<<diff<<endl;
            if(ans > diff){
                ans = diff;
                index = i;
            }
        }

        return index;
    }
};
