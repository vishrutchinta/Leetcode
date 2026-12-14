class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        // int size = temp.size()-1;
        // for(int i=0;i<size;i++){
        //     bool turn = false;
        //     int j=i+1;
        //     int count = 0;
        //     while(j<=size){
        //         count++;
        //         if(temp[j]>temp[i]){
        //             temp[i] = j-i;
        //             turn = true;
        //             break;
        //         }
                
        //         j++;
        //     }
        //     if(!turn){
        //         temp[i] = 0;
        //     }
        // }
        // temp[size] = 0;
        // return temp;
        stack<int> st;

        for(int i=0;i<temp.size();i++){
            while(!st.empty() && temp[i]> temp[st.top()]){
                temp[st.top()] = i-st.top();
                st.pop();
                
            }
            st.push(i);
            
        }
        while (!st.empty()) {
    temp[st.top()] = 0;
    st.pop();
}
        return temp;
        
    }
};