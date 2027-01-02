class Solution {
public:
    int solve(int i,vector<int>& coins, int amount, vector<vector<int>> &dp){
        if(amount==0 ) return 0;
        if(i>=coins.size()) return  1e4+2;
 if(dp[i][amount]!=-1) return dp[i][amount];
        int take=1e4+2;
        if(amount-coins[i]>=0) take=1+solve(i,coins,amount-coins[i],dp);
        int nottake=solve(i+1,coins,amount,dp);
        return dp[i][amount]=min(take,nottake);
    }


    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size()+1,vector<int>(amount+1,-1));
    int ans= solve(0,coins,amount,dp);
    if(ans>=1e4+2) return -1;
    return ans;
    }
};