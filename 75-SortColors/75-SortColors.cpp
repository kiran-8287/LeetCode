// Last updated: 1/1/2027, 6:53:07 PM
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int j = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(nums[i] != 2){
                swap(nums[i],nums[j]);
                j++;
            }
        }
        int k = 0;
        for(int i = 0; i < j; i++){
            if(nums[i] != 1){
                swap(nums[i],nums[k]);
                k++;
            }
        }
    }
};