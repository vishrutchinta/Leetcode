class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> temp;
        int st,end;
        int siz = nums.size();
        if(siz<4){
            return temp;
        }
        for(int i =0;i<siz-3;i++){
            if(i>0 && nums[i] == nums[i-1]){
                    continue;
                }
            int j=i+1;
            while(j<siz-2){
                if(j>i+1 && nums[j] == nums[j-1]){
                    j++;
                    continue;
                }
                st = j+1;
                end = siz-1;
                long long t = (long long)nums[i] + nums[j];
                
                while(st<end){
                    long long sum = (long long)nums[st]+nums[end];
                    if(sum+t==target){
                        temp.push_back({nums[i],nums[j],nums[st],nums[end]});
                        while (st < end && nums[st] == nums[st+1]) st++;     // fix 1: skip dups
                        while (st < end && nums[end] == nums[end-1]) end--;
                        st++;
                        end--;
                    }
                    else if(sum+t>target){
                        end--;
                    }
                    else{
                        st++;
                    }

                }
                j++;
                

            }


        }
        return temp;

        
    }
};