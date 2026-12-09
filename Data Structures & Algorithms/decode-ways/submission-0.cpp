class Solution {
public:
int func(int i, string &s, vector<int> &dp){
    if(i==s.size()) return 1;
    if(s[i]=='0') return 0;
    if(dp[i]) return dp[i];
    int res = func(i+1,s,dp);
    if(i < s.size() - 1){
        if(s[i]=='1'||(s[i]=='2' && s[i+1] < '7')) res += func(i+2,s,dp);
    }
    return dp[i] = res;
}
    int numDecodings(string s) {
        vector<int>dp(s.size()+1,0);    
        return func(0,s,dp);
        
    }
};
