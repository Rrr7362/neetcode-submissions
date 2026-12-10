
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();

        vector<bool> vis(256, 0);

        int maxx = 0;
        int left = 0;

        for(int i = 0; i < n; i++) {

            while(vis[(unsigned char)s[i]] && left < i) {
                vis[(unsigned char)s[left]] = 0;
                left++;
            }

            vis[(unsigned char)s[i]] = 1;

            int currlen = i - left + 1;

            maxx = max(maxx, currlen);
        }

        return maxx;
    }
};
