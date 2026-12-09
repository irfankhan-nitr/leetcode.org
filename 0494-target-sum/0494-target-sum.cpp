class Solution {
public:
   int solve (int i,int target,vector<int> &nums,vector<vector<int>> &dp){
    if(i==nums.size() and target==0) return 1;
    if(i==nums.size()) return 0;
    if(dp[i][abs(target)]!=-1) return dp[i][abs(target)];
    int add=solve(i+1,target+nums[i],nums,dp);
    int sub=solve(i+1,target-nums[i],nums,dp);
   return dp[i][abs(target)]=add+sub;

   }
 
    int findTargetSumWays(vector<int>& nums, int target) {
        
        vector<vector<int>> dp(nums.size(),vector<int>(abs(target)+1000+1,-1));
        return solve(0,target,nums,dp);
    }
};