class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> ans(26,0);
        vector<int> ans2(26,0);

        int sizeofS1 = s1.size();
        if(sizeofS1>s2.size()) return false;
        for(int i=0;i<sizeofS1;i++){
            ans[int(s1[i])-97]++;
            ans2[int(s2[i])-97]++;
        }
        if(ans==ans2) return true;

        for(int i =sizeofS1;i<s2.size();i++){
            ans2[int(s2[i])-97]++;
            ans2[int(s2[i-sizeofS1])-97]--;
            if(ans == ans2){
                return true;
            }           

        }
        return false;
    }
};