
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        if(nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();

        int leftSize = (m + n + 1) / 2;

        int low = 0;
        int high = m;

        while(low <= high) {

            int i = (low + high) / 2;
            int j = leftSize - i;

            int l1, l2, r1, r2;

            if(i == 0) l1 = INT_MIN;
            else l1 = nums1[i-1];

            if(j == 0) l2 = INT_MIN;
            else l2 = nums2[j-1];

            if(i == m) r1 = INT_MAX;
            else r1 = nums1[i];

            if(j == n) r2 = INT_MAX;
            else r2 = nums2[j];

            if(l1 <= r2 && l2 <= r1) {

                if((m+n) % 2 == 1) {
                    return max(l1, l2);
                }

                return (max(l1, l2) + min(r1, r2)) / 2.0;
            }

            else if(l1 > r2) {
                high = i - 1;
            }

            else {
                low = i + 1;
            }
        }

        return 0.0;
    }
};
