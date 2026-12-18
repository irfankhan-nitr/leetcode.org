class Solution {
public:
    int numberOfSubstrings(string s) {
         int cnt=0;
        int n=s.size();
 int a=-1;
 int b=-1;
 int c=-1;
for(int i=0;i<n;i++){
    if(s[i]=='a')a=i;
    if(s[i]=='b')b=i;
    if(s[i]=='c')c=i;

    if(a!=-1 and b!=-1 and c!=-1){
      cnt+=min({a,b,c})+1;
    }}
 return cnt;}
};