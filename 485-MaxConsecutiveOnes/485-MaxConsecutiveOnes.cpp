// Last updated: 1/1/2027, 6:46:37 PM
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int count = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == 1){
                count++;
                maxi = max(maxi,count);
            }
            else{
                count = 0;
            }
        }
        if(maxi == INT_MIN){
            return 0;
        }
        return maxi;
    }
};