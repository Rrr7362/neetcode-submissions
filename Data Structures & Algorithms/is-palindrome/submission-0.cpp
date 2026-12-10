
class Solution {
public:

    bool isAlpha(char ch) {
        if ((ch >= 'a' && ch <= 'z') ||
            (ch >= 'A' && ch <= 'Z') ||
            (ch >= '0' && ch <= '9'))
            return true;

        return false;
    }

    bool isPalindrome(string s) {

        int n = s.size();

        int left = 0;
        int right = n - 1;

        while (left < right) {

            if (!isAlpha(s[left])) {
                left++;
                continue;
            }

            if (!isAlpha(s[right])) {
                right--;
                continue;
            }

            if (tolower(s[left]) != tolower(s[right])) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};
