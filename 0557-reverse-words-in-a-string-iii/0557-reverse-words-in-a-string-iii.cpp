class Solution {
public:
    string reverseWords(string s) {
        string temp;
        string ans;
        int i =0;
        while(i<s.size()){
            if(s[i] != ' ') temp += s[i];
            else{
                if(!temp.empty()){
                    reverse(temp.begin(), temp.end());
                    ans+= temp;
                    ans+= ' ';
                    temp.clear();
                }
            }
            i++;
        }
        if(!temp.empty()){
            reverse(temp.begin(), temp.end());
            ans+= temp;
        }
        return ans;
    }
};