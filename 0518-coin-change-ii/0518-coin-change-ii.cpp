class Solution {
public:
     
   int solve(int i,int amount,vector<int>&coins,vector<vector<int>>&dp){
    if(i==coins.size() and amount==0) return 1;
    else if(i==coins.size()) return -1;
    int take=0;
    if(dp[i][amount]!=-1) return dp[i][amount];
    if(amount-coins[i]>=0)  take=solve(i,amount-coins[i],coins,dp);
    int not_take=solve(i+1,amount,coins,dp);
    if(take==-1){
        if(not_take==-1) return dp[i][amount]=-1;
        else return dp[i][amount]=not_take;
    }
  
if(not_take==-1){
    return dp[i][amount]=take;
}
else return dp[i][amount]=take+not_take;
return dp[i][amount]=0;

   }

    int change(int amount, vector<int>& coins) {
    vector<vector<int>> dp(coins.size(),vector<int>(amount+1,-1));      
    int ans=solve(0,amount,coins,dp);  
    if(ans==-1) return 0;
    return  ans; 

    }
};