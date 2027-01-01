// Last updated: 1/1/2027, 6:53:59 PM
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> mp;
        int n = strs.size();
        for(int i = 0; i < n; i++){
            string curr = strs[i];
            sort(curr.begin(), curr.end());
            if(mp.find(curr) == mp.end()){
                mp[curr] = {strs[i]};
            }
            else{
                mp[curr].push_back(strs[i]);
            }
        }
        for(auto it: mp){
            res.push_back(it.second);
        }
        return res;
    }
};