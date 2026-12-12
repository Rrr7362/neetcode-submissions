class Solution {
public:

    void func(vector<int>& nums, vector<vector<int>>& ans,
              vector<int>& res, vector<bool>& vis) {

        // Complete permutation
        if(res.size() == nums.size()) {
            ans.push_back(res);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            if(vis[i]) continue;

            // Choose
            vis[i] = true;
            res.push_back(nums[i]);

            // Explore
            func(nums, ans, res, vis);

            // Undo choice
            res.pop_back();
            vis[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;
        vector<bool> vis(nums.size(), false);

        func(nums, ans, res, vis);

        return ans;
    }
};