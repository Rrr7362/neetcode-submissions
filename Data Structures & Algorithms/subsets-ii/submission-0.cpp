class Solution {
public:

    void func(vector<int>& nums, vector<vector<int>>& ans,
              vector<int>& res, int start) {

        ans.push_back(res);

        for(int i = start; i < nums.size(); i++) {

            // Skip duplicates at the same recursion level
            if(i > start && nums[i] == nums[i-1])
                continue;

            res.push_back(nums[i]);

            func(nums, ans, res, i + 1);

            res.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> res;

        sort(nums.begin(), nums.end());

        func(nums, ans, res, 0);

        return ans;
    }
};