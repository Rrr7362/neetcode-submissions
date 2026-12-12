
class Solution {
public:
    string minWindow(string s, string t) {

        int n = s.size();
        int m = t.size();

        if (m > n) return "";

        vector<int> mp(128, 0);

        for (char ch : t) {
            mp[ch]++;
        }

        int left = 0;
        int cnt = 0;
        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < n; right++) {

            // Expand window
            char ch = s[right];

            if (mp[ch] > 0) {
                cnt++;
            }

            mp[ch]--;

            // Valid window
            while (cnt == m) {

                // Update minimum window
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                // Shrink window
                char leftChar = s[left];

                mp[leftChar]++;

                if (mp[leftChar] > 0) {
                    cnt--;
                }

                left++;
            }
        }

        if (minLen == INT_MAX) return "";

        return s.substr(start, minLen);
    }
};
