class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n = arr.size();
        int i = 0, j = n-1;
        while(i<j){
            int k = (i+j)/2;
            if(arr[k]<arr[k+1]) i = k+1;
            else j = k;
        }
        return i;
    }
};