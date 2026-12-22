class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> cinums;
        for(int i=0;i<nums.size();i++) cinums.push_back(nums[i]);
        for(int i=0;i<nums.size()-1;i++) cinums.push_back(nums[i]);
       vector<int> ans(nums.size(),-1); 
        vector<int>nge(cinums.size(),0);
        stack<int> st;
        for(int i=cinums.size()-1;i>=0;i--)
     {   while(!st.empty() and st.top()<=cinums[i])st.pop();
    if(st.empty()) nge[i]=-1;
    else nge[i]=st.top();
    st.push(cinums[i]);
     if(i<nums.size()) ans[i]=nge[i];
      
                } 
  return ans;  }
};