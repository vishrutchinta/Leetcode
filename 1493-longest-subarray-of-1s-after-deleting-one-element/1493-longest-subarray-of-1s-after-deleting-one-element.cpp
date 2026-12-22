class Solution {
public:
    int longestSubarray(vector<int>& nums) {

//            o(n2)

        // int rat = 0;
        // int i=0;
        // int jump=0;
        // while(i<nums.size()){
        //     int output = 0;
        //     bool deleted = false;
        //     int j=i;
        //     while(j<nums.size()){
        //         if(nums[j] != 1 && deleted == true){
        //             break;
        //         }
        //         if(nums[j] == 0){
        //             jump = j;
        //             deleted = true;
                    
        //             j++;
        //             continue;
        //         }
        //         output++;
        //         j++;
        //     }
        //     if(!deleted){
        //         output--;
        //     }
        //     rat = max(rat,output);
        //     i=jump;


        // }
        // return rat;


//-------------------------------------------------------------------------------
int left=0,zeroes = 0;
int count = 0;
int rat = 0;
for(int i=0;i<nums.size();i++){
    
    if(nums[i] == 0){
        zeroes++;
    }
    while(zeroes>1){
        if(nums[left] == 0){
            zeroes--;
        }
        else{
            count--;
        }
        left++;
    }
    if(nums[i]==1){
        count++;
    }
    rat = max(count,rat);
    }
    if(zeroes == 0){
        rat--;
    }
       return rat; 
    }
};