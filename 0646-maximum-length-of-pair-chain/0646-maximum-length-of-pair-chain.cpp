class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end(), [](auto &a,auto &b){
            return a[1]<b[1];
        });
        int size = pairs.size();
        int i =0;
        int chain = 1;
        int currEnd = pairs[0][1];
        while(i<size-1){
            if(currEnd<pairs[i+1][0]){
                chain++;
                currEnd = pairs[i+1][1];
            }
            
            i++;
        }
        return chain;

        
    }
};