class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        if(s.empty() || g.empty()) return 0;
     sort(g.begin(),g.end());
     sort( s.begin(),s.end());
     int i=0;int j=0;
     int cnt=0;
     while(i<g.size() and j<s.size()){
     if(s[j]>=g[i]) {i++;cnt++;}
       j++;
     }
 return cnt;   }
};