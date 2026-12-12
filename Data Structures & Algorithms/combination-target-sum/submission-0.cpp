class Solution {
public:

    void possible(vector<int>& nums, int target,vector<vector<int>> &res,vector<int> &ans,
    int i)
    {
        if(i == nums.size()){
            if(target==0){
                res.push_back(ans);
            }
            return;
        }

        if( nums[i] <= target){
            ans.push_back(nums[i]);
            possible(nums,target-nums[i],res,ans,i);
            ans.pop_back();
        }
        possible(nums,target,res,ans,i+1);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target){
        vector<vector<int>> res;
        vector<int> ans;
        int i=0;
        possible(nums,target,res,ans,i);
        return res;
    }
};
