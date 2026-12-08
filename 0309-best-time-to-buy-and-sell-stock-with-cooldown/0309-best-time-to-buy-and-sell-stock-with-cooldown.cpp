class Solution {
public:  
    int  solve(int i,int buy,vector<int>&prices,vector<vector<int>> &dp,int cd){
    
        if(i== prices.size())return 0;
        if(cd==0){ return solve(i+1,1,prices,dp,1);}
  if(dp[i][buy]!=-1)return dp[i][buy];
   int profit=0;
   if(buy){
    profit=max(-prices[i]+solve(i+1,0,prices,dp ,1),solve(i+1,1,prices,dp ,1));
   }
   else{
    profit=max(prices[i]+solve(i+1,1,prices,dp ,0),solve(i+1,0,prices,dp ,1));
   }
return dp[i][buy]=profit;
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(prices.size(),vector<int>(2,-1));
        return solve(0,1,prices,dp,1);
    }
};