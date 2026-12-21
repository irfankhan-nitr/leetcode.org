class Solution {
public:
    bool canJump(vector<int>& nums) {
        int i=0;
      int  maxrange=0+nums[0];
        i++;
        if(maxrange>=nums.size()-1)return true;
        while(i<=maxrange){
            if(maxrange>=nums.size()-1){
                return true;
            }
            maxrange=max(maxrange,i+nums[i]);
            i++;
        }
   return false; }
};