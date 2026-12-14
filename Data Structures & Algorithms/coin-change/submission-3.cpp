class Solution {
   public:
    unordered_map<int,int>dp; 
    int func(vector<int>& coins,int amount){
        if(amount == 0) return 0;
        if(dp.find(amount)!=dp.end()) return dp[amount];
        int res =INT_MAX; 
        for(auto coin: coins){
            if (amount - coin >= 0) {
                int result = func(coins,amount - coin);
                if (result != INT_MAX) {
                    res = min(res, 1 + result);
                }
            }
            }
        return dp[amount] = res;
    }
    int coinChange(vector<int>& coins, int amount) {
    //    dp.resize(amount+1,1e9);
       int ans = func(coins,amount);
       return dp[amount] == INT_MAX ? -1 : dp[amount]; 
    }
};
