class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> ans(n,0);
        stack<int> st;
        int prev = 0;
        for(string s : logs){
            int p1 = s.find(":");
            int p2 = s.find(":",p1+1);
            int v1 = stoi(s.substr(0,p1));
            string type = (s.substr(p1+1,p2-p1-1));
            int v2 = stoi(s.substr(p2+1));
            
            if(type == "start"){
                if(!st.empty()){
                ans[st.top()] += v2-prev;
                }
                st.push(v1);
                prev = v2;
                
            }else{
                ans[st.top()] += v2-prev+1;
                st.pop();
                prev = v2+1;
            }
        }
        return ans;
    }
};