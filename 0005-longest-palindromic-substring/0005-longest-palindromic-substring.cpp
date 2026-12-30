
class Solution {
public:

    int expand(string &s, int left, int right) {

        while (left >= 0 && right < s.size() &&
               s[left] == s[right]) {

            left--;
            right++;
        }

        return right - left - 1;
    }

    string longestPalindrome(string s) {

        int start = 0;
        int maxLen = 0;

        for (int index = 0; index < s.size(); index++) {

            // Odd length palindrome
            int len1 = expand(s, index, index);

            // Even length palindrome
            int len2 = expand(s, index, index + 1);

            int len = max(len1, len2);

            if (len > maxLen) {

                maxLen = len;

                start = index - (len - 1) / 2;
            }
        }

        return s.substr(start, maxLen);
    }
};
