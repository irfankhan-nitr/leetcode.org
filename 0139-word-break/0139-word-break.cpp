class Solution {
public:
  
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        int m=wordDict.size();
        vector<bool>dp(n,0);
        int maxi=0;
         for(int i=0;i<m;i++){
            maxi=max(maxi,(int)wordDict[i].length());
         }
        for(int i=0;i<n;i++){
            string str="";
            for(int j=i;j >= max(0, i-maxi+1);j--){
                str=s[j]+str;
                for(int k=0;k<m;k++){
                   if(str==wordDict[k]){
    if(j==0 || dp[j-1]) dp[i]=true;
    break;
}
                }
            }
        }
   return dp[n-1]; }
};