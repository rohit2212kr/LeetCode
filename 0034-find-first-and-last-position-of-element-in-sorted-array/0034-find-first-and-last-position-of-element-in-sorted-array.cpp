class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size(), i = 0, j = n-1;
        int a = -1, b = -1;
        while(i<=j){
            int k = (i+j)/2;
            if(nums[k] == target) {
                a = k;
                j = k-1;
            }
            else if(nums[k]<target) i = k+1;
            else j = k-1;
        }
        i = 0;
        j =n-1;
        while(i<=j){
            int k = (i+j)/2;
            if(nums[k] == target){
                b = k;
                i = k+1;
            }
            else if(nums[k] < target) i = k+1;
            else j = k-1;
        }

        return {a, b};
    }
};