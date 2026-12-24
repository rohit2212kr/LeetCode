class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int maxsum = INT_MIN;

        for(int i = 0; i<n; i++){
            sum = max(sum + nums[i] , nums[i]);
            maxsum = max(sum, maxsum);
        }
        return maxsum;
    }
};