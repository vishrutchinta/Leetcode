class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> ans = prices;
       
        for(int i = 0;i<=prices.size()-1;i++){
            int j=i+1;
            int discount=0;
            while(j<prices.size()){
                if(prices[j]<=prices[i]){
                    discount = prices[j];
                    ans[i] = prices[i] - discount;
                    break;
                }
                j++;
            }
            
        }
        return ans;
        
    }
};