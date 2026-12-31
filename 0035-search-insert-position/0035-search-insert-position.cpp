class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int i = 0;
        int j = n-1;
        while(i<j){
            int k = (i+j)/2;
            if(nums[k] == target) return k;
            else if(nums[k]<target) i = k+1;
            else j = k;
        }
        if(nums[i]<target) return i+1;
        else return i;
    }
};