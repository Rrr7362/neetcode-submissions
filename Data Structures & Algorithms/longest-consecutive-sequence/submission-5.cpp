class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if( n <= 1) return n;
        set<int> s;
        int maxlen =0;
        int currlen =0;

        for(int i : nums){
            s.insert(i);
        }

        for(int i=0;i<n;i++){
            if(s.find(nums[i]-1)!=s.end()){
                continue;
            }
            int x = nums[i];
            currlen=1;
            while(s.find(x+1)!=s.end()){
                currlen++;
                x++;
            }
            if(currlen > maxlen){
                    maxlen = currlen;
            }
        }

        return maxlen;
        
    }
};
