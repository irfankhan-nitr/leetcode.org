class Solution {
public:
    int minGroups(vector<vector<int>>& arr) {
      vector<int> arrival;
      vector<int> dept;
      for(int i=0;i<arr.size();i++){
        arrival.push_back(arr[i][0]);
        dept.push_back(arr[i][1]);
      }  
      sort(arrival.begin(),arrival.end());
      sort(dept.begin(),dept.end());
      int i=0;
      int j=0;
      int cnt=0;
      int ans=1;
      while(i<arrival.size()){
        if(arrival[i]<=dept[j]){
            cnt++;
            ans=max(ans,cnt);
            i++;
        }
        else{
            cnt--;
            j=j+1;
        }
      }
  return ans;  }
};