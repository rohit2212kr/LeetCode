class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> freq;
        int maxi = 0;
        int i = 0;
        int j = 0;

        while(j<s.size()){
            freq[s[j]]++;
            if(freq[s[j]]>1){
                while(freq[s[j]]>1){
                    freq[s[i]]--;
                    i++;
                }
                maxi = max(maxi, j-i+1);
            }
            else{
                maxi = max(maxi, j-i+1);
            }
            j++;
        }
        return maxi;
    }
};