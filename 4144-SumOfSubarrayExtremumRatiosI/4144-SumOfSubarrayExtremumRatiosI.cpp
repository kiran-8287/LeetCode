// Last updated: 1/1/2027, 6:37:23 PM
class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double s = 0;
        for(int i = 0; i < n; i++){
            int count = i;
            while(count < n){
                int maxi = INT_MIN;
                int mini = INT_MAX;
                for(int j = i; j <= count; j++){
                    int curr = nums[j];
                    maxi = max(maxi,curr);
                    mini = min(mini,curr);
                }
                s+= (double)maxi/mini;
                count++;
            }
        }
        return s;
    }
};