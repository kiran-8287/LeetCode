// Last updated: 1/1/2027, 6:45:30 PM
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double res = 0;
        int s = 0;
        for(int i = 0; i < k; i++){
            s+=nums[i];
        }
        res = s/(double)k;
        for(int i = 1; i <= nums.size()-k; i++){
            s-=nums[i-1];
            s+=nums[i+k-1];
            res = max(res, s/(double)k);
        }
        return res;
    }
};