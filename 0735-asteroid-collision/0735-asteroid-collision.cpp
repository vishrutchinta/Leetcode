class Solution {
public:
    vector<int> asteroidCollision(vector<int>& ast) {
        vector<int> ans;
        stack<int> st;
        for(int i=0;i<ast.size();i++){
            if(st.empty()){
                st.push(ast[i]);
                continue;
            }
            if(ast[i]<0 && st.top()>0 && abs(ast[i])<st.top()){
                continue;
            }
            else if(ast[i]<0 && st.top()>0 && abs(ast[i])>st.top()){
                while(!st.empty() && st.top()>0 &&  abs(ast[i])>st.top()){
                    st.pop();
                }
                
                if(st.empty() || st.top()<0){
                    st.push(ast[i]);
                }
                else if(st.top() == abs(ast[i])){
                    st.pop();
                }

            }
            else if(ast[i]<0 && st.top()>0 && abs(ast[i]) == st.top()){
                st.pop();
            }
            else{
                st.push(ast[i]);
            }

        }
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        int sta=0;
        int end = ans.size()-1;
        while(sta<=end){
            swap(ans[sta],ans[end]);
            sta++;
            end--;
        }
        return ans;

        
    }
};