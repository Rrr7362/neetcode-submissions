class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int m = t.size();

        if( n != m) return false;

        unordered_map<char,int> mp1;
        for( char ch : s){
            mp1[ch]++;
        }

        for(char ch : t){
            mp1[ch]--;
        }

        for(auto x : mp1){
            if( x.second != 0) return false;
        }

        return true;
    }
};
