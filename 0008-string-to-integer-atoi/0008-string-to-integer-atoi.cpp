class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.size();
        int sign = 1;
        long long ans = 0;

        // Skip leading spaces
        while(i < n && s[i] == ' ')
            i++;

        // Check sign
        if(i < n && (s[i] == '+' || s[i] == '-')){
            if(s[i] == '-')
                sign = -1;
            i++;
        }

        // Convert digits
        while(i < n && s[i] >= '0' && s[i] <= '9'){
            ans = ans * 10 + (s[i] - '0');

            // Handle overflow
            if(ans > INT_MAX && sign == 1)
                return INT_MAX;

            if(ans > (long long)INT_MAX + 1 && sign == -1)
                return INT_MIN;

            i++;
        }

        return ans * sign;
    }
};