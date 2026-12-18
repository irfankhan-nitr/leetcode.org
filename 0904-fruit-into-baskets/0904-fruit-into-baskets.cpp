class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int b1=0,b2=0;
        int f1=-1;
        int f2=-1;
        int  total=0;
        for(int i=0;i<fruits.size();i++){
            if(b1>0 and fruits[i]==f1) b1++; 
           else if(b2>0 and fruits[i]==f2) b2++; 
            else if(b1==0){
                f1=fruits[i];
                b1++;
            }
            else if(b2==0){
                f2=fruits[i];
                b2++;
            }
            else{
                if(fruits[i-1]==f2){
                    f1=fruits[i];
                    b1=1;
                    b2=0;
                    int j=i-1;
                   while(j>0 and fruits[j]==f2){
                    b2++;j--;
                   }
                }
                else{
                    f2=fruits[i];
                    b2=1;
                    b1=0;
                    int j=i-1;
                     while(j>0 and fruits[j]==f1){
                    b1++;j--;
                   }
                }
            }
    total=max(total,b1+b2 );   }
  return total;  }
};