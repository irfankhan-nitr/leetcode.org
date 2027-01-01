class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
       vector<pair<int,float>>arr;
       for(int i=0;i<position.size();i++){
        arr.push_back({position[i],(target-position[i])/(1.0*speed[i])});
       } 
       sort(arr.begin(),arr.end());
       int fleet=1;
       vector<int> vis(arr.size(),0);
     float maxtime=arr[arr.size()-1].second;
       for(int i=arr.size()-2;i>=0 ;i--){
        if(arr[i].second>maxtime){fleet++;maxtime=arr[i].second;}
          
          
       }
    return fleet;}
};