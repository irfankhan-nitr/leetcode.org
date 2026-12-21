class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newinterval) {
        vector<vector<int>>  ans;
        vector<vector<int>>  ans1;
bool flag=false;
if(intervals.empty()) return {newinterval};
        for(int i=0;i<intervals.size();i++){
           if( flag==false and intervals[i][0]>=newinterval[0]){
                ans.push_back(newinterval);
                 flag=true;
           }
           ans.push_back(intervals[i]);
        }
        if(flag==false) ans.push_back(newinterval);
   ans1.push_back(ans[0]);
   for(int i=1;i<ans.size();i++){
    if(ans[i][0]<=ans1.back()[1]){
        ans1.back()[1]=max(ans1.back()[1],ans[i][1]);
    }
    else ans1.push_back(ans[i]);
   }
   return ans1;

    }
};