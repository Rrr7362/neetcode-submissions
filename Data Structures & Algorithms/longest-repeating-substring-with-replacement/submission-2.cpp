class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char,int> mp;
        int l=0;
        int maxf=0;
        int res=0;

        for(int r=0;r<n;r++){
            mp[s[r]]++;
            maxf = max(maxf,mp[s[r]]);

            while((r-l+1) - maxf > k){
                mp[s[l]]--;
                if(mp[s[l]]==0){
                    mp.erase(s[l]);
                }
                l++;
            }

            res = max(res,r-l+1);
        }

        return res;
        
    }
};
