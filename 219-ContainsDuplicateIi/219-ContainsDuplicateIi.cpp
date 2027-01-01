// Last updated: 1/1/2027, 6:49:45 PM
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(mp[nums[i]] == 0){
                mp[nums[i]] = -1;
            }
        }
        for(int i = 0; i < n; i++){
            if(mp[nums[i]] == -1){
                mp[nums[i]] = i;
            }
            else{
                if(abs(i-mp[nums[i]]) <= k){
                    return true;
                }
                else{
                    mp[nums[i]] = i;
                }
            }
        }
        return false;
    }
};