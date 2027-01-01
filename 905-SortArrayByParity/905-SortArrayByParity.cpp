// Last updated: 1/1/2027, 6:44:03 PM
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int l = 0;
        int r = 0;
        int n = nums.size();
        while(r < n && l < n){
            if(nums[l]%2==1){
                while(r < n && nums[r]%2==1){
                    r++;
                }
                if(r >= n){
                    break;
                }
                if(l != r){
                    swap(nums[l],nums[r]);
                    l++;
                    r++;
                }
                
            }
            else{
                l++;
                r = max(l,r);
            }
        }
        return nums;
    }
};