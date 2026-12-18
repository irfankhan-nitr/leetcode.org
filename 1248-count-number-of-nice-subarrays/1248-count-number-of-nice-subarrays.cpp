class Solution {
public:
 int  solve(vector<int> &nums,int k){
    int cnt=0;
    int right=0;
    int left=0;
    while(right<nums.size()){
    if(nums[right]%2!=0)k--;
    while(k<0){
        if(nums[left]%2!=0){
            k++;}
        left++;
    }
    cnt+=right-left+1;
right++;}
 return cnt;  
 }
    int numberOfSubarrays(vector<int>& nums, int k) {
          return solve(nums,k)-solve(nums,k-1);
    }
};

