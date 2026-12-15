class Solution {
public: 
    vector<vector<int>>dp;
    int func(string a, string b, int i, int j){
        if(i == a.size() || j == b.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(a[i]==b[j]) return dp[i][j] = 1 + func(a,b,i+1,j+1);
        else dp[i][j] = max( func(a,b,i+1,j), func(a,b,i,j+1));
        return dp[i][j];
    } 
    int longestCommonSubsequence(string a, string b) {
        dp.assign(a.size(),vector<int>(b.size(),-1));
        return func(a,b,0,0);
    }
};
