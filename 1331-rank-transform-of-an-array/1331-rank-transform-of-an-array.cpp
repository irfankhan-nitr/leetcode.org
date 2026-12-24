class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<pair<int,int>> temp;
        if(arr.empty()) return arr;
        for(int i=0;i<arr.size();i++){
            temp.push_back({arr[i],i});
        }
        sort(temp.begin(),temp.end());
        vector<int> rank(arr.size());
        rank[temp[0].second]=1;
        for(int i=1;i<arr.size();i++){
            if(temp[i].first==temp[i-1].first) rank[temp[i].second]=rank[temp[i-1].second];
            else rank[temp[i].second]=rank[temp[i-1].second]+1;
        }
  return rank;  }
};