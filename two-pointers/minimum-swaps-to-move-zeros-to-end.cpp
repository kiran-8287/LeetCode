class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int r = n-1;
        int count = 0;
        while(l < r){
            if(nums[l] == 0){
                if(nums[r] != 0){
                    count++;
                    l++;
                    r--;
                }
                else{
                    r--;
                }
            }
            else{
                l++;
            }
        }
        return count;
    }
};