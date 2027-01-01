// Last updated: 1/1/2027, 6:47:17 PM
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> mp(26,0);
        vector<int> curr(26,0);
        int n = s.length();
        int k = p.length();
        if(k > n){
            return {};
        }
        for(int i = 0; i < k; i++){
            curr[s[i]-'a']+=1;
            mp[p[i]-'a']+=1;
        }
        vector<int> res;
        if(curr == mp){
            res.push_back(0);
        }
        for(int i = k; i < n; i++){
            curr[s[i]-'a']+=1;
            curr[s[i-k]-'a']-=1;
            if(curr == mp){
                res.push_back(i-k+1);
            }
        }
        return res;
    }
};