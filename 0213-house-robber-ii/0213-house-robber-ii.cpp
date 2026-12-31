class Solution {
public:
   int solve(int i,vector<int>&arr,int n,vector<int> &dp){
    if(i>=n) return 0;
    if(dp[i]!=-1) return dp[i];
    int sum1=arr[i]+solve(i+2,arr,n,dp);
    int sum2=solve(i+1,arr,n,dp);
    return dp[i]=max(sum1,sum2);
   }

    int rob(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        vector<int> dp1(nums.size(),-1);
        vector<int> dp(nums.size(),-1);
        return max(solve(0,nums,nums.size()-1,dp),solve(1,nums,nums.size(),dp1));
        

    }
};