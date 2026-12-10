class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> mp1;
        for(int x : nums){
            mp1[x]++;
        }

        vector<pair<int,int>> v;

        for(auto x : mp1){
            v.push_back({x.first,x.second});
        }
        
        sort(v.begin(),v.end(),
           [](auto &a,auto &b){
             return a.second > b.second;
           });
  
        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(v[i].first);
        }

        return ans;
    }
};
