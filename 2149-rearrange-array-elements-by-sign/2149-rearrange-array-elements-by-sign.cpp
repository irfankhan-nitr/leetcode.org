class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int i=0,j=0;
        int n=nums.size();
        vector<int> ans;
        while(i<n and j<n){
            while(nums[i]<0)i++;
            while(nums[j]>0)j++;
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            i++;
            j++;
        }
 return ans;   }
};