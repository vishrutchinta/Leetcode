class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int end = nums.size()-1;
        int siz = end;
        int pivot=-1;
        while(siz>0){
            if(nums[siz-1]<nums[siz]){
                pivot = siz-1;
                break;
            }
            siz--;
        }
        if (pivot == -1) {
            reverse(nums.begin(), nums.end());
            return;}
        
        int j=end;
        while(nums[j]<=nums[pivot])j--;
        swap(nums[j],nums[pivot]);
        reverse(nums.begin()+pivot+1,nums.end());
        

    }
};