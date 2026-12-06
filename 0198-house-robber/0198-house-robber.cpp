class Solution {
public:
    int solve(vector<int> &profit,int i,vector<int>&nums){
        if(i<0)return 0;
  if(profit[i]!=-1)return profit[i];
    int rob=nums[i]+solve(profit,i-2,nums);
    int notrob=solve(profit,i-1,nums);
    profit[i]=max(notrob,rob);
    return profit[i];

    }
    int rob(vector<int>& nums) {
        int n=nums.size();
      vector<int> profit(nums.size(),-1);
        solve(profit,n-1,nums);
        return profit[n-1];
    }
};