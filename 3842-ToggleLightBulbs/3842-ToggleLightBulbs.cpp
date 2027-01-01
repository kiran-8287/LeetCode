// Last updated: 1/1/2027, 6:37:51 PM
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int i = 0; i < bulbs.size(); i++){
            if(mp[bulbs[i]] == 0){
                mp[bulbs[i]] = 1;
            }
            else{
                mp[bulbs[i]] = 0;
            }
        }
        vector<int> res;
        for(auto it: mp){
            if(it.second == 1){
                res.push_back(it.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};