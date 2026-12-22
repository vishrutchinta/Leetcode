class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> st(3,0);
        for(int i=0;i<bills.size();i++){
        int curr = bills[i];
        if(curr == 5){
            st[0]++;
        }
        else if(curr==10){
            if(st[0]>0){
                st[0]--;
                st[1]++; 
            }
            else{
                return false;
            }
            
        }
        else{
            if(st[1]>0  && st[0]>0){
                st[1]--;
                st[0]--;
                st[2]++;
            }
            else if(st[0]>2){
                st[0]-=3;
                st[2]++;
            }
            else{
                return false;
            }
        }
        
        }
        return true;
        
    }
};