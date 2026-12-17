class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        long long i =0; 
        long long j = 1;

        while(j<n){
            // if(nums[j]==0) j++;
            if(nums[i] == 0 && nums[j]!=0) {
                swap(nums[i], nums[j]);
                i++;
                j++;
            }
            else if(nums[i]!=0 && nums[j]!=0){
                i++;
                j++;
            }
            else if(nums[i] !=0 & nums[j]==0){
                j++;
                i++;
            }
            else if(nums[i] ==0 && nums[j]==0){
                j++;
            }

        }
    }
};