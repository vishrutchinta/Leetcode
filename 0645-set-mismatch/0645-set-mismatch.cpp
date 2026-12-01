class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int i=0;
        int dup = -1;
        int mis = -1;
        while(i<nums.size()){
            int indx = abs(nums[i])-1;
            if(nums[indx]<=0){
                dup = abs(nums[i]);
            }
            else{
                nums[indx] = -nums[indx];
            }
            i++;
        }
        i=0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) mis = i + 1;             // fix 2
        }
        return {dup,mis};
    }
};