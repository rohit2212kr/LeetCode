class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int i = 0;
        int j = m - 1;
        int r = -1;

        // Binary search to find the correct row
        while(i <= j) {
            int mid = i + (j-i)/2;

            if(target >= matrix[mid][0] && target <= matrix[mid][n-1]) {
                r = mid;
                break;
            }
            else if(target > matrix[mid][n-1]) {
                i = mid + 1;
            }
            else {
                j = mid - 1;
            }
        }

        if(r == -1) return false;

        // Binary search inside the correct row
        i = 0;
        j = n - 1;

        while(i <= j) {
            int mid = i + (j-i)/2;

            if(matrix[r][mid] == target) {
                return true;
            }
            else if(matrix[r][mid] < target) {
                i = mid + 1;
            }
            else {
                j = mid - 1;
            }
        }

        return false;
    }
};