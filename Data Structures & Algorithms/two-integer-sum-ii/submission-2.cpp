class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        int left =0;
        int right =  n-1;

        while(left < right){
            int sum = nums[left] + nums[right];

            if( sum == target) return {++left,++right};

            if( sum < target){
                left++;
                continue;
            }

            if( sum > target) {
                right--;
                continue;
            }
        }

        return {0,0};
    }
};
