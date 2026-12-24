class Solution {
public:
    bool isNStraightHand(vector<int>& arr, int k) {
         priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    unordered_map<int,int> mpp;
    for(int i=0;i<arr.size();i++)mpp[arr[i]]++;
    for(auto it : mpp){
        pq.push({it.first,it.second});
    } 
 while(!pq.empty()){
    int cnt=0;
    int prev=-1;
    vector<pair<int,int>> temp;
    for(int i=0;i<k;i++){
        if(pq.empty()) return false;
        auto it=pq.top();
        pq.pop();
        if(cnt==0) {
            it.second--;
            prev=it.first;
            cnt++;
        }
        else {
            if(it.first!=prev+1) return false;
            prev=it.first;
            it.second--;

        }
        if(it.second>0) temp.push_back(it);
    }
    for(auto it :temp){
        pq.push(it);
    }
 }
return true;
    }
};