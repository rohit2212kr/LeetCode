class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";

        string ans = strs[0];

        for(int j = 1; j < strs.size(); j++){
            string temp;

            for(int i = 0; i < ans.size() && i < strs[j].size(); i++){
                if(ans[i] == strs[j][i]){
                    temp += ans[i];
                }
                else{
                    break;
                }
            }

            ans = temp;

            if(ans.empty())
                return "";
        }

        return ans;
    }
};