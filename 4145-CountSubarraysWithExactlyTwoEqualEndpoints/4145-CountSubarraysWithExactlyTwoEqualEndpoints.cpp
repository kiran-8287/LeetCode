// Last updated: 1/1/2027, 6:37:27 PM
class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,vector<int>> mp;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]].push_back(i);
        }
        int res = 0;
        for(auto it: mp){
            if(it.second.size() < 2){
                continue;
            }
            res += it.second.size()-1;
        }
        return res;
    }
};