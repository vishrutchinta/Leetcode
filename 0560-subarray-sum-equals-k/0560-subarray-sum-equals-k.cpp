class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int end = nums.size();
        int i = 0;
        while (i < end) {
            int sum = 0;
            int j = i;
            while (j < end) {
                sum += nums[j];
                if (sum == k) count++;
                j++;
            }
            i++;
        }
        return count;
    }
};