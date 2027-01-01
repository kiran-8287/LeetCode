// Last updated: 1/1/2027, 6:42:30 PM
class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        vector<int> target;
        for(int i = 0; i < nums.size(); i++){
            target.insert(target.begin()+index[i], nums[i]);
        }
        return target;
    }
};