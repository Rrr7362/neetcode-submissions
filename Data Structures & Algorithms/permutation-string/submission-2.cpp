
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        if (n > m) return false;

        unordered_map<char, int> mp1, mp2;

        for (char ch : s1) {
            mp1[ch]++;
        }

        for (int i = 0; i < m; i++) {

            // Add new character
            mp2[s2[i]]++;

            // Remove outgoing character
            if (i >= n) {
                mp2[s2[i - n]]--;

                if (mp2[s2[i - n]] == 0) {
                    mp2.erase(s2[i - n]);
                }
            }

            // Compare when window size becomes n
            if (i >= n - 1) {
                if (mp1 == mp2) return true;
            }
        }

        return false;
    }
};
