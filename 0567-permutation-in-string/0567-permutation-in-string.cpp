class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> ans(26,0);
        for(char c : s1){
            ans[int(c)-97]++;
        }
        int sizeofS1 = s1.size();

        for(int i=0; i+sizeofS1<=s2.size(); i++){
            vector<int> win(26,0);               
            int j = i;
            while(j<sizeofS1+i){
                win[int(s2[j])-97]++;
                j++;
            }
            if(win == ans){                      
                return true;
            }
        }
        return false;
    }
};