class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left=0;
        int right = n-1;

        int curr = 0;
        int maxx =0;

        while( left < right){
            int curr = min(heights[left],heights[right])*(right-left);

            if( curr > maxx){
                maxx = curr;
            }

            if( heights[left] <= heights[right]){
                left++;
                continue;
            }

            if( heights[left] > heights[right]){
                right--;
                continue;
            }
        }

        return maxx;
        
    }
};
