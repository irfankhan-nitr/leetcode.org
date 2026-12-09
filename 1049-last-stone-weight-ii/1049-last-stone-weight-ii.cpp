class Solution {
public:
   int solve(int i,int sum,vector<int>&stones,int &total,  vector<vector<int>>&dp){

    if(i>=stones.size()) return abs(total-2*sum);
    int take=0;
    int nottake=0;
    if(dp[i][sum]!=-1) return dp[i][sum];
     take=solve(i+1,sum+stones[i],stones,total,dp);
     nottake=solve(i+1,sum,stones,total,dp);
 return dp[i][sum]=min(take,nottake);
   }

    int lastStoneWeightII(vector<int>& stones) {
        int sum=0;
           for(int i=0;i<stones.size();i++){
            sum+=stones[i];
           }
          vector<vector<int>>dp(stones.size(),vector<int>(sum,-1));
           return solve(0,0,stones,sum,dp);
    }
};   