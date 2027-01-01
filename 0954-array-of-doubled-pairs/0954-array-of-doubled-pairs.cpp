class Solution {
public:
    bool canReorderDoubled(vector<int>& arr) {
           unordered_map<int,int>freq;
           for(int i=0;i<arr.size();i++){
            freq[arr[i]]++;
           }
           sort(arr.begin(),arr.end(),[](int a,int b){ return abs(a)<abs(b);});
 for(int i=0;i<arr.size();i++){
    if(freq[arr[i]]==0) continue;
    if(arr[i]==0){
        if(freq[0]%2!=0) return false;
        freq[0]=0;
        continue;
    }
    if(freq[arr[i]] > freq[2*arr[i]]) return false;
    freq[2*arr[i]]-=freq[arr[i]];
    freq[arr[i]]=0;

 }
return true;
    }
};