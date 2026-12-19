class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        int i=n-1;
        int j=n-1;
    string ans= "";
        while(i>=0 and j>=0){
            while(i>=0 and j>=0 and s[i]==' ' and s[j]==' '){
                i--;
                j--;
            } 
            while(i-1>=0 and s[i-1]!=' ')i--;
            if(i>=0 and j>=0  and ans=="")ans+=s.substr(i,j-i+1); 
        else if(i>=0 and j>=0 ) ans+=" "+s.substr(i,j-i+1);
           i--;
           while(j!=i) j--;
        }
  return  ans; }
};