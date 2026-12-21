class Solution {
public:
    int jump(vector<int>& nums) {
        int maxrange=nums[0];
        int i=0;
        i++;
        if(nums.size()<=1) return 0;
        int cnt=1;
        while(i<=maxrange){
            if(maxrange>=nums.size()-1)return cnt;
            int j=i;
            int maxi=i;
            while(j<nums.size() and j<=maxrange){
            if(maxi+nums[maxi]<j+nums[j])maxi=j;
            j++;
           }
           i=maxi;
           maxrange=i+nums[i];
           cnt++;
        }
  return cnt;  }
};