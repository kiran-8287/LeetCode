// Last updated: 1/1/2027, 6:49:50 PM
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum = 0;
        int j = 0;
        int n = nums.size();
        int mini = INT_MAX;
        for(int i = 0; i < n; i++){
            sum+= nums[i];
            while(sum >= target){
                mini = min(mini, i-j+1);
                sum-=nums[j];
                j++;
            }
        }
        if(mini != INT_MAX){
            return mini;
        }
        return 0;
    }
};