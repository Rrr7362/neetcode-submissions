class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int i=1;
        while(i<n){
            if(nums[i] == nums[i-1]) return true;
            i++;
        }

        return false;
    }
};