class Solution {
public:
    void idk(vector<int>& nums, int i, int j){
        while(i<j){
            swap(nums[i], nums[j]);
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n =nums.size();
        reverse(nums.begin(), nums.end());

        if(k > n) k = k%n;

        int a = 0; 
        int b = k-1;
        int i = k;
        int j = n-1;
        idk(nums, a, b);
        idk(nums, i, j);
    }
};