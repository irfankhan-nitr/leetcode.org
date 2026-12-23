class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
        unordered_map<int,int> mpp;
      for(int i=0;i<nums.size();i++){
      mpp[nums[i]]++;
      }
      for(auto it: mpp){
        minheap.push({it.second,it.first});
        if(minheap.size()>k) minheap.pop();
      }
      int n=minheap.size();
      vector<int> ans(n);
      int i=n-1;
   while(!minheap.empty()){
     auto it=minheap.top();
    ans[i]=it.second;
    i--;minheap.pop();
   }
return ans;
    }
};