class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        
        // Step 1: Mark indices corresponding to present numbers as negative
        for (int i = 0; i < n; i++) {
            int idx = abs(nums[i]) - 1;
            if (nums[idx] > 0) {
                nums[idx] = -nums[idx];
            }
        }
        
        // Step 2: Indices with positive values represent missing numbers
        vector<int> missing;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                missing.push_back(i + 1);
            }
        }
        
        return missing;
    }
};