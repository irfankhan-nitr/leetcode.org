class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=needle.size();
        int m=haystack.size();
        for(int i=0;i<m;i++){
            if(haystack[i]==needle[0]){
                if( i+n-1<m and haystack.substr(i,n)==needle)return i;
            }
        }
   return -1; }
};