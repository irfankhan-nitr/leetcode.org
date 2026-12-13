class Solution {
public:
     string shortestCommonSupersequence(string str1, string str2) {
    int n=str1.size();
    int m=str2.size();
     vector<vector<int>> dp(n+1,vector<int>(m+1,0));
     for(int i=1;i<=n;i++){
        for(int  j=1;j<=m;j++){
            if(str1[i-1]==str2[j-1]) dp[i][j]=1+dp[i-1][j-1];
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
     }

    vector<pair<int,int>>pos;
    int i=n,j=m;
    while(i>0 and j>0){
        if(str1[i-1]==str2[j-1]){
            pos.push_back({i-1,j-1});
            i--;
            j--;
        }
        else{
            if(dp[i-1][j]>dp[i][j-1]){
                i--;
            }
            else j--;
        }
    }
    string ans="";
    reverse(pos.begin(),pos.end());
    int prev1=0;
    int prev2=0;
for(int t=0;t<pos.size();t++){
    
   for(int i=prev1;i<pos[t].first;i++){
        ans+=str1[i];

   }
   prev1=pos[t].first+1;
    for(int j=prev2;j<pos[t].second;j++){
        ans+=str2[j];

   }
   ans+=str1[pos[t].first];
   prev2=pos[t].second+1;
  

}
   
while(prev1<n){
    ans+=str1[prev1];
    prev1++;
}
while(prev2<m){
    ans+=str2[prev2];
    prev2++;
}

return ans;

    }
};