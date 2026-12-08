class Solution {
public:

    bool solve(int i,int sum,vector<int>& nums,vector<vector<int>> &dp ){
     if(sum==0) return true;
    if(i==nums.size() || sum<0) return false;
    if(dp[i][sum]!=-1) return dp[i][sum];
    if( solve(i+1,sum-nums[i],nums,dp) or solve(i+1,sum,nums,dp)) return dp[i][sum]=true;
    return dp[i][sum]= false;
    }

    bool canPartition(vector<int>& nums) {
        int sum=0;
    for(int i=0;i<nums.size();i++){
       sum+=nums[i];
    } 
        vector<vector<int>> dp(nums.size(),vector<int>(sum/2+1,-1));
    if(sum%2!=0)return false;
    return solve(0,sum/2,nums,dp);
    }
};