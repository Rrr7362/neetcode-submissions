class Solution {
public:

    void possibleSet(vector<int>& nums,vector<vector<int>>& ans,vector<int>& res,int i){

        if(i == nums.size()){
            ans.push_back(res);
            return;
        }

        res.push_back(nums[i]);
        possibleSet(nums,ans,res,i+1);
        res.pop_back();
        possibleSet(nums,ans,res,i+1);

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> res;
        int i=0;
        possibleSet(nums,ans,res,i);
        return ans;
    }
};
