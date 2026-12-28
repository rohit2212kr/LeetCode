class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int i = 0;
        int j =n-1;
        while(i<=j){
            int k = (j+i)/2;
            if(nums[k] == target){
                return k;
                
            }
            else if(nums[k] < target){
                i = k+1;
            }
            else{
                j = k-1;
            }
        }
        return -1;
    }
};