class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        stack<int> st;
        queue<int> qu;
        int size = students.size();
        for(int i=size-1;i>=0;i--){
            st.push(sandwiches[i]);
            qu.push(students[size-i-1]);
        }
        int i=0;
        while(!qu.empty() && i!=qu.size()){
            if(qu.front() == st.top()){
                qu.pop();
                st.pop();
                i=0;
            }
            else{
                qu.push(qu.front());
                qu.pop();
                i++;
            }
        }
        return qu.size();
        
    }
};