class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {

//              BRUTE FORCE

        // int output = 0;
        // for(int i=0;i<arr1.size();i++){
        //     string compare = to_string(arr1[i]);
        //     for(int j=0;j<arr2.size();j++){
        //         string other = to_string(arr2[j]);
        //         int count = 0;
        //         while(count<compare.size() && count<other.size() && compare[count] == other[count] ){
        //             count++;
        //         }
        //         output = max(count,output);

        //     }
            
        // }
        // return output;


// --------------------------------------------------------------------------------------
    unordered_set<int> st;
        for(int i=0;i<arr1.size();i++){
            int num = arr1[i];
            while(num>0){
                st.insert(num);
                num = num/10;
            }
        }
        int output = 0;
        for(int j=0;j<arr2.size();j++){
            int num = arr2[j];
            while(num>0){
                if(st.count(num)){
                    output = max(output, (int)to_string(num).size());
                    break;
                }
                num = num/10;
            }
        }
        return output;
        
    }
};