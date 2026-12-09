class Solution {
public:

   int solve(int i,vector<int> &coins,int amount,int cnt,vector<vector<int>> &dp){
   //if(amount==0) return cnt;
   if(i==coins.size() and amount ==0) return 0;
   else if(i==coins.size()) return 1e5+1;
   if(dp[i][amount]!=-1) return dp[i][amount];
   int take=INT_MAX;
if(amount-coins[i]>=0){
    take=1+solve(i,coins,amount-coins[i],cnt+1,dp);
}
int nottake=solve(i+1,coins,amount,cnt,dp);
return dp[i][amount]=min(take,nottake);
   }
   
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size(),vector<int>(amount+1,-1));
         int ans=solve(0,coins,amount,0,dp);
         if(ans>1e4+1)return -1;
         return ans;
    }
};