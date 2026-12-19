class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for(int i = 0; i<n-3; i++){
            if(i != 0 && nums[i] == nums[i-1]) continue;
            
            for(int j = n-1; j>2; j--){
                if(j != n-1 && nums[j] == nums[j+1]) continue;

                int k = i+1;
                int m = j-1;
                while(k<m){
                    long long sum = (long long)nums[k] + nums[j] + nums[i] + nums[m];
                    if(sum == target){
                        ans.push_back({nums[i], nums[j], nums[k], nums[m]});
                        k++;
                        m--;
                        while(k<m && nums[k] == nums[k-1]) k++;
                        while(k< m &&nums[m] == nums[m+1]) m--;
                    }
                    else if(sum< target) k++;
                    else m--;
                }
            }
        }
        return ans;
    }
};