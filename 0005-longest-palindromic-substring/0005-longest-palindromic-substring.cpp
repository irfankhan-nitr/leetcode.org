class Solution {
public:
    string longestPalindrome(string s) {
        int maxlen=0;
        int l1=0;int r1=0;
      for(int i=1;i<s.size()-1;i++){
        int l=i-1;int r=i+1;
        while(l>=0 and r<s.size() and s[l]==s[r] ){
          if(r-l+1>maxlen){
            l1=l;r1=r;
            maxlen=r-l+1;
          }
          l--;
          r++;
        }

      }
      for(int i=0;i<s.size()-1;i++){
        int l=i;int r=i+1;
        while(l>=0 and r<s.size() and s[l]==s[r] ){
          if(r-l+1>maxlen){
            l1=l;r1=r;
            maxlen=r-l+1;
          }
          l--;
          r++;
        }

      }
   return s.substr(l1,r1-l1+1);   }
};