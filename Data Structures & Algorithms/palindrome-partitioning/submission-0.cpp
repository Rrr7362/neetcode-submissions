
class Solution {
public:

    bool isPalindrome(string &s, int l, int r) {

        while (l < r) {
            if (s[l] != s[r]) {
                return false;
            }

            l++;
            r--;
        }

        return true;
    }

    void solve(string &s, int start,
               vector<string> &res,
               vector<vector<string>> &ans) {

        // All characters are partitioned
        if (start == s.size()) {
            ans.push_back(res);
            return;
        }

        for (int i = start; i < s.size(); i++) {

            // Check current substring
            if (isPalindrome(s, start, i)) {

                // Choose
                res.push_back(s.substr(start, i - start + 1));

                // Explore remaining string
                solve(s, i + 1, res, ans);

                // Backtrack
                res.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> ans;
        vector<string> res;

        solve(s, 0, res, ans);

        return ans;
    }
};
