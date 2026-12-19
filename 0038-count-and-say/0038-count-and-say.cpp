class Solution {
public:
  string solve(int n){
    if(n==1) return "1";
    string s=solve(n-1);
    int i=0;
    string ans="";
    while(i<s.size()){
    int cnt=1;
    while(i+1<s.size() and s[i]==s[i+1]){
        cnt++;
        i++;
    }
    ans+=to_string(cnt*10+(int)s[i]-(int)'0');
    i++;

    }
    return ans;
  }
    string countAndSay(int n) {
        return solve(n);
    }
};