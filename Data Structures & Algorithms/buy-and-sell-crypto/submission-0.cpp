class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n = nums.size();
        int cpri = nums[0];
        int pro =0;
        int maxx =0;

        for(int i=1;i<n;i++){
            pro = nums[i] - cpri;
            cout<<pro<<" ";
            if( pro > maxx) {maxx = pro;
             cout<<maxx<<" ";
            }
            if( cpri > nums[i]){
                cpri = nums[i];
                cout<<cpri<<" ";
            }
        }
        return maxx;
    }
};
