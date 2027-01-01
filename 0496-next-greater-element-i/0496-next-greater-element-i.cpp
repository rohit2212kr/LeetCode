class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        stack<int> st;

        // Push nums2 from right to left
        for(int i = nums2.size() - 1; i >= 0; i--) {
            st.push(nums2[i]);
        }

        for(int i = 0; i < nums1.size(); i++) {
            stack<int> st2 = st;
            vector<int> temp;

            // Restore left-to-right order
            while(!st2.empty()) {
                temp.push_back(st2.top());
                st2.pop();
            }

            int maxi = -1;
            bool found = false;

            for(int x : temp) {
                if(found && x > nums1[i]) {
                    maxi = x;
                    break;
                }

                if(x == nums1[i]) {
                    found = true;
                }
            }

            ans.push_back(maxi);
        }

        return ans;
    }
};