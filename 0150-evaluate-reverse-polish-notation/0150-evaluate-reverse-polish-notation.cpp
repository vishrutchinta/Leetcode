class Solution {
public:
    void push(vector<int>& token,int value){
        token.push_back(value);
    }
    void pop(vector<int>& token){
        if(token.empty()){
            return;
        }
        token.pop_back();
    }
    int peek(vector<int> token){
        int size = token.size()-1;
        int val = (int)token[size];
        return val;
        
    }
    int evalRPN(vector<string>& tokens) {
        int sum = 0;
        vector<int> ans;
        
        for(const string& ch : tokens){
            if(ch != "+" && ch != "-" && ch !="*" && ch != "/"){
                int val = stoi(ch);
                push(ans,val);
            }
            else{
                int b = peek(ans);
                pop(ans);
                int a = peek(ans);
                pop(ans);
                if(ch == "+"){
                    push(ans,a+b);
                }
                else if(ch == "-"){
                    push(ans,a-b);
                }
                else if(ch=="*"){
                    push(ans,a*b);
                }
                else if(ch=="/"){
                    push(ans,a/b);
                }  
            }

        }
        int val2 = peek(ans);
        return val2;

        
    }
};