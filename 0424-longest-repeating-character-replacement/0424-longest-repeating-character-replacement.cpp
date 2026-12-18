class Solution {
public:
    int characterReplacement(string s, int k) {
 int right=0;
 int left=0;
 int mf=0;
 int arr[26];
 int maxlen=0;
 while(right<s.size()){
   arr[s[right]-'A']++;
   mf=max(mf,arr[s[right]-'A']);
   while(right-left+1-mf>k){
   arr[s[left]-'A']--;
   for(int i=0;i<26;i++){
    mf=max(mf,arr[i]);
   }
   left+=1;
   }

maxlen=max(maxlen,right-left+1);
right++;
 }
 
 
 
   return maxlen;}
};