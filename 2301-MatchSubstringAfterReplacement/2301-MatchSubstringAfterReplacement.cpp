// Last updated: 1/1/2027, 6:39:20 PM
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        int m = s.size();
        int n = sub.size();
        for(int i = 0; i < mappings.size(); i++){
            char from = mappings[i][0];
            char to = mappings[i][1];
            mp[from].insert(to);
        }
        for(int i = 0; i <= m-n; i++){
            bool found = true;
            for(int j = 0; j < n; j++){
                char c1 = s[i+j];
                char c2 = sub[j];
                
                if(c1 != c2 && mp[c2].count(c1) == 0){
                    found = false;
                    break;
                }
            }
            if(found == true){
                return true;
            }
        }
        return false;
    }
};