class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shift) {
 vector<int> arr(s.size(),0);
 for(int i=0;i<shift.size();i++){
    int left=shift[i][0];
    int right=shift[i][1];
    int dir=shift[i][2];
    if(dir==0){
        arr[left]-=1;
        if(right+1<arr.size()){
            arr[right+1]+=1;
        }

    }
    else{
           arr[left]+=1;
        if(right+1<arr.size()){
            arr[right+1]-=1;
    }
 }
         
    }
int sum=0;
  for(int i=0;i<arr.size();i++){
    sum+=arr[i];
int x = (s[i] - 'a' + sum % 26 + 26) % 26;
s[i] = 'a' + x;

  }
  
return s;}
};