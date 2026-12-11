class Solution {
public:

   bool check(string &a,string &b){
    if(a.length()!=b.length()+1)return false;
    int i=0;int j=0;
    while(i<a.length()){
        if(a[i]==b[j]){
            i++;j++;
        }
        else{
            i++;
        }

    }
  if(i==a.length() and j==b.length()) return true;
  else return false;

   }
    int longestStrChain(vector<string>& words) {
       vector<int> dp(words.size(),1);
    //  sort(words.begin(),words.end())
      int n=words.size();
    sort(words.begin(),words.end(),[](string &a,string&b){
        return a.length()<b.length();
    });
      int maxi=1;
       for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
          
      if(check(words[i],words[j])){dp[i]=max(dp[i],1+dp[j]);
         maxi=max(dp[i],maxi);
      }
     }
       }

return maxi;
    }
};