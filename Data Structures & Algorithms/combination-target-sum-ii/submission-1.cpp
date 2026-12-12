
class Solution {
public:
    void solve(vector<int>& nums, int target, int start,
               vector<int>& path, vector<vector<int>>& ans) {

        if (target == 0) {
            ans.push_back(path);
            return;
        }

        for (int i = start; i < nums.size(); i++) {

            // Skip duplicate elements at the same recursion level
            if (i > start && nums[i] == nums[i - 1])
                continue;

            if (nums[i] > target)
                break;

            path.push_back(nums[i]);

            // i + 1 because each element can be used only once
            solve(nums, target - nums[i], i + 1, path, ans);

            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> path;

        solve(nums, target, 0, path, ans);

        return ans;
    }
};
