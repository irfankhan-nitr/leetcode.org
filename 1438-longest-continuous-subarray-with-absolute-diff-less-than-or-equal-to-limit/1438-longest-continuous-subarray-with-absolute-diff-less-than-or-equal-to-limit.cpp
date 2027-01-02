class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
         priority_queue<pair<int,int>> maxheap;
         priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
         int l=0;
         int len=0;
for(int r=0;r<nums.size();r++){
    minheap.push({nums[r],r});
    maxheap.push({nums[r],r});
      while(abs(nums[r]-minheap.top().first)>limit || abs(nums[r]-maxheap.top().first)>limit){
          l++;
          while(minheap.top().second<l) minheap.pop();
          while(maxheap.top().second<l) maxheap.pop();
          
         }
         len=max(len,r-l+1);
         }

  return len;  }
};