class Solution {
public:
    
    int rob(vector<int>& nums) {
        int prev2=0;
        int n=nums.size();
        if(n==1) return nums[0];
        int prev1=nums[0];
        int curr=0;
        int take=0;
        int nottake=0;
        for(int i=1;i<n-1;i++){
         take=nums[i]+prev2;
            nottake=prev1;
             curr=max(take,nottake);
             prev2=prev1;
             prev1=curr;
        }
        int t=prev1;
         prev2=0;
         prev1=nums[1];
         curr=0;
        take=0;
         nottake=0;
        for(int i=2;i<n;i++){
         take=nums[i]+prev2;
            nottake=prev1;
             curr=max(take,nottake);
             prev2=prev1;
             prev1=curr;
        }
        return max(t,prev1);
    }
};