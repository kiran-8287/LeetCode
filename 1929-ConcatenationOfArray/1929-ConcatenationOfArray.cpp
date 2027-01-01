// Last updated: 1/1/2027, 6:40:52 PM
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans(2*nums.size());
        for(int i =0; i < 2*nums.size(); i++){
            ans[i] = nums[i%nums.size()];
        }
        return ans;
    }
};