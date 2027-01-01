
class Solution {
public:
    int myAtoi(string s) {

        int i = 0;
        int n = s.size();
        int sign = 1;
        long long num = 0;

        // Step 1: Skip spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // Step 2: Check sign
        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') {
                sign = -1;
            }
            i++;
        }

        // Step 3: Convert digits
        while (i < n && isdigit(s[i])) {

            num = num * 10 + (s[i] - '0');

            // Step 4: Check overflow
            if (sign * num > INT_MAX) {
                return INT_MAX;
            }

            if (sign * num < INT_MIN) {
                return INT_MIN;
            }

            i++;
        }

        // Step 5: Return answer
        return sign * num;
    }
};
