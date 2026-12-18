class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       unordered_map<char,int> mpp;
        if(s=="") return 0;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]=0;
        }
        int j=0;
        int len=0;
        int max_len=INT_MIN;
        for(int i=0;i<s.size();i++){
            if(mpp[s[i]]!=0){
                while(s[j]!=s[i]){
                    mpp[s[j++]]--;
                    len--;
                }
               mpp[s[j++]]--;
                    len--;  
            }
            mpp[s[i]]++;
            len++;
            max_len=max(max_len,len);
        }
return max_len;
    }
};