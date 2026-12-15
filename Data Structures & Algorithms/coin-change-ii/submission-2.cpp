class Solution {
public:
    vector<vector<int>>dp;
    int func(int amount, vector<int>& coins,int i) {
        if(amount == 0) return 1;
        if(i >= coins.size()) return 0;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int res = 0;
        if(amount >= coins[i]){
            res = func(amount,coins,i+1);
            res += func(amount-coins[i], coins, i);
        }
        return dp[i][amount] = res;
    }
    int change(int amount, vector<int>& coins) {
        sort(coins.begin(),coins.end());
        dp.assign(coins.size()+1,vector<int>(amount+1,-1));
        return func(amount, coins, 0);
    }
};
