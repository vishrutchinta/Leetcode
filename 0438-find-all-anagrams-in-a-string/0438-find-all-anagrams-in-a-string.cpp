class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        vector<int> cnt1(26,0);
        for(int i=0;i<p.size();i++){
            cnt1[int(p[i])-97]++;
        }
        for(int i=0;i+p.size()<s.size()+1;i++){
            vector<int> win(26,0);
            int j=i;
            while(j<p.size()+i){
                
                    win[int(s[j])-97]++;
                
                j++;
            }
            if(win == cnt1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};