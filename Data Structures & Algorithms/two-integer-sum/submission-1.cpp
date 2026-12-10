class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int> mp1;

        for(int i=0;i<n;i++){
           int res = target - nums[i];
           if(mp1.find(res)!=mp1.end()){
            return {mp1[res],i};
           }
           mp1[nums[i]] = i;
        }

        return {0,0};

    }
};
