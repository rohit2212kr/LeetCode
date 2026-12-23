class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        vector<int> per(n);
        vector<int> suff(n);
        per[0] = 1;
        suff[n-1] = 1;
        for(int i = 1; i<n; i++){
            per[i] = nums[i-1] * per[i-1];
        }
        for(int i = n-2; i>=0; i--){
            suff[i] =  suff[i+1] * nums[i+1];
        }

        for(int i = 0; i < n; i++){
            ans[i] = per[i] * suff[i];
        }
        return ans;

    }
};