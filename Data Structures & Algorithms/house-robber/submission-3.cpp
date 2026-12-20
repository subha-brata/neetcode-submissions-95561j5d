class Solution {
public:
  
    int func(vector<int>& nums, int i, vector<int> &dp ){
        if(i>=nums.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        return dp[i] = max(func(nums, i+1,dp), nums[i]+func(nums,i+2,dp));
    }
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size(),-1);
        return func(nums, 0,dp);
    }
};
