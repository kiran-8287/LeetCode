// Last updated: 1/1/2027, 6:39:53 PM
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int count = i;
            int maxi = INT_MIN;
            int mini = INT_MAX;
            while(count < n){
                int curr = nums[count];
                maxi = max(maxi, curr);
                mini = min(mini,curr);
                res += maxi-mini;
                count++;
            }
        }
        return res;
    }
};