class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int size=0;
       for(int i=0;i<trips.size();i++){
            size=max(size,trips[i][2]);
       } 
       vector<int>time(size+1,0);
       for(int i=0;i<trips.size();i++){
        time[trips[i][1]]+=trips[i][0];
        time[trips[i][2]]+=-trips[i][0];
       }
int maxi=0;
for(int i=0;i<time.size();i++){
    maxi+=time[i];
    if(maxi>capacity) return false;
}
return true;
    }
};