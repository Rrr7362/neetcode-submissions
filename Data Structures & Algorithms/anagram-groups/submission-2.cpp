class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string,vector<string>> mp1;
        for(int i=0;i<n;i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            mp1[s].push_back(strs[i]);
        }

        vector<vector<string>> res;

        for(auto x : mp1){
            res.push_back(x.second);
        }

        sort(res.begin(),res.end());
        return res;
    }
};
