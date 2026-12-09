class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> h(2,0);
        for(int i = 0 ; i < bills.size(); i++){
            if(bills[i]==5){
                h[0]++;
            }
            else if ( bills[i]==10){
                if(h[0]>=1){
                    h[1]++;
                    h[0]--;
                }
                else{
                    return false;
                }
            }
            else{
                if(h[0]>=3 && h[1]<=0){
                    h[0]=h[0]-3;
                }
                else if(h[0]>=1 && h[1]>=1){
                    h[0]--;
                    h[1]--;
                }
                else{
                    return false;
                }

            }
        }
        return true;
        
    }
};