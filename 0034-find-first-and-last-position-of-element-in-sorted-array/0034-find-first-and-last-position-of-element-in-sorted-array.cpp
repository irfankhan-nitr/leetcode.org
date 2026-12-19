class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]<=target)low=mid+1;
            else{
                high=mid-1;
            }
        }
        int end=high;
        low=0;high=n-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]<target)low=mid+1;
            else{
                high=mid-1;
            }
        }
        int start=low;
if(end<start) return  {-1,-1};
        vector<int> ans={start,end};
        return ans;
    }
};