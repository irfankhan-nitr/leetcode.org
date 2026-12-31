class Solution {
public:
   long long solve(int i,int index,vector<int> &nums,vector<vector<long long>> &dp){
    if(i>=nums.size()) return 0;
    if(dp[i][index]!=-1) return dp[i][index];
    long long sum1=0,sum2=0;
    if(index%2==0)sum1=nums[i]+solve(i+1,1,nums,dp);
    else sum1=-nums[i]+solve(i+1,0,nums,dp);
    sum2=solve(i+1,index,nums,dp);
    return  dp[i][index]=max(sum1,sum2);
   } 
    long long maxAlternatingSum(vector<int>& nums) {
        vector<vector<long long>> dp(nums.size()+1,vector<long long>(2,-1));
         return solve(0,0,nums,dp);
    }
};