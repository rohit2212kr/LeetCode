class Solution {
public:
    string reverseWords(string s) {
        string temp;
        string ans;
        int i = s.size()-1;

        while(i >= 0){
            if(s[i] != ' '){
                temp += s[i];
            }
            else{
                if(!temp.empty()){
                    reverse(temp.begin(), temp.end());

                    if(!ans.empty()) ans += ' ';
                    ans += temp;

                    temp.clear();
                }
            }
            i--;
        }

        
        if(!temp.empty()){
            reverse(temp.begin(), temp.end());

            if(!ans.empty()) ans += ' ';
            ans += temp;
        }

        return ans;
    }
};