class Solution {
public:
    void f1(vector<int>&nums, int n, vector<int>&pse){
        stack<int>st;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            if(st.empty()){
                pse[i]=-1;
            }
            else{
                pse[i]=st.top();
            }
            st.push(i);
        }
    }
    void f2(vector<int>&nums, int n, vector<int>&nse){
        stack<int>st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i]=n;
            }
            else{
                nse[i]=st.top();
            }
            st.push(i);
        }
    }
    void f3(vector<int>&nums, int n, vector<int>&pge){
        stack<int>st;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            if(st.empty()){
                pge[i]=-1;
            }
            else{
                pge[i]=st.top();
            }
            st.push(i);
        }
    }
    void f4(vector<int>&nums, int n, vector<int>&nge){
        stack<int>st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            if(st.empty()){
                nge[i]=n;
            }
            else{
                nge[i]=st.top();
            }
            st.push(i);
        }
    }
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int>pse(n,0),nse(n,0),pge(n,0),nge(n,0);
        f1(nums,n,pse);
        f2(nums,n,nse);
        f3(nums,n,pge);
        f4(nums,n,nge);
        long long total=0;
        for(int i=0; i<n; i++){
            long long leftsmaller=i-pse[i];
            long long rightsmaller=nse[i]-i;
            long long minitotal=leftsmaller*rightsmaller*nums[i];
            long long leftgreater=i-pge[i];
            long long rightgreater=nge[i]-i;
            long long maxitotal=leftgreater*rightgreater*nums[i];
            total+=(maxitotal-minitotal);
        }
        return total;
    }
};
