class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0;
        int ten=0;
        int twenty=0;
        if(bills[0]!=5)return false;
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5) five++;
            else if(bills[i]==10) {
                if(five==0) return false;
                five--;
                ten++; 
            }
            else{
              if(five>0 and ten>0){
                five--;
                ten--;
                twenty++;
              }
              else if( five>=3){
                five-=3;
                twenty++;
              }
              else{
                return false;
              }

            }
        }
    return true;}
};