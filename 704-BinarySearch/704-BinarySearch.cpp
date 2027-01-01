// Last updated: 1/1/2027, 6:44:52 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        while(l <= r){
            int m = l + (r-l)/2;
            if(nums[m] == target){
                return m;
            }
            else if(nums[m] < target){
                l = m + 1;
            }
            else{
                r = m -1;
            }
        }
        return -1;
    }
};