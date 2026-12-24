class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi = 0;
        int n = nums.size();
        int count = 0;
        int i =0;
        while(i < n){
            if(nums[i] == 1){
                count++;
            }
            else{
                if(count > maxi){
                    maxi = count;
                }
                count = 0;
            }
            i++;
        }
        return max(maxi,count);
    }
};