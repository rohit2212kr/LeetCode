class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char, int> m;
        int i = 0; 
        int j = 0;
        int mostfreq =0;
        int maxlen = 0;
        while(j<n){
            m[s[j]]++;
            mostfreq = max(mostfreq, m[s[j]]);
            if((j-i+1) - mostfreq > k){
                m[s[i]] --;
                i++;
            }
            maxlen = max(maxlen, j-i+1);
            j++;
        }
        return maxlen;
    }
};