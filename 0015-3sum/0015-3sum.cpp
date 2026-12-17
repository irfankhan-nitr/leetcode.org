class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
     vector<vector<int>> ans;
int n=nums.size();
sort(nums.begin(),nums.end());
     for(int i=0;i<n-2;i++){
       int l=i+1;
       int r=n-1;

       if(i>0 and nums[i]==nums[i-1])continue;
       while(l<r){


        int sum=nums[i]+nums[l]+nums[r];
        if(nums[i]+nums[l]+nums[r]==0){
            ans.push_back({nums[i],nums[l],nums[r]});
            l++;
            r--;
         while(l<r and nums[l]==nums[l-1] )l++;
         while(l<r and nums[r]==nums[r+1] )r--;
        }
         else if(sum>0)r--;
         else{l++;}
       }
     }
     
     
     
     
     
     
     
     
return ans;     
     
     
      }
};