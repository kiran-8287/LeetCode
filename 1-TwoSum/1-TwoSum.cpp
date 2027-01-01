// Last updated: 1/1/2027, 6:55:44 PM
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(mp.find(target-nums[i]) == mp.end()){
                mp[nums[i]] = i;
            }
            else{
                return {i,mp[target-nums[i]]};
            }
        }
        return {};
    }
};