
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];

        for(int i = 1; i < n; i++) {
            int tempMax = maxi;
            int tempMin = mini;

            maxi = max({nums[i], tempMax * nums[i], tempMin * nums[i]});

            mini = min({nums[i], tempMax * nums[i], tempMin * nums[i]});

            ans = max(ans, maxi);
        }

        return ans;
    }
};
