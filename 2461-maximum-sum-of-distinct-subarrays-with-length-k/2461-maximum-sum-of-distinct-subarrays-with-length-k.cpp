class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        long long maxsum = 0;
        unordered_map<int, int> freq;
        long long sum = 0;
        for(int i = 0; i<n; i++){
            freq[nums[i]]++;
            sum += nums[i];

            if(i>=k){
                int out = nums[i-k];
                freq[out]--;
                sum -= out;
                if(freq[out] == 0) freq.erase(out);
            }
            if(i>=k-1 && freq.size() == k){
                maxsum = max(sum, maxsum);
            }
            
        }
        return maxsum;
        
    }
};