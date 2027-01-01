// Last updated: 1/1/2027, 6:39:23 PM
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++){
            int from = operations[i][0];
            int to = operations[i][1];
            int idx = mp[from];
            nums[idx] = to;
            mp[to] = idx;
        }
        return nums;
    }
};