class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int cnt=0;
        sort(intervals.begin(),intervals.end(),[](vector<int>&a ,vector<int>&b){
            return a[0]<b[0];
        });
        vector<int> prev=intervals[0];
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<prev[1]){
          cnt++;
          if(intervals[i][1]<=prev[1]){
            prev=intervals[i];
          }//else prev=intervals[i-1];
            }
            else{
                prev=intervals[i];
            }
        }
     return cnt;}
};