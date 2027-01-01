// Last updated: 1/1/2027, 6:39:30 PM
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return 0;
        }
        vector<long long> pre(n);
        pre[0] = nums[0];
        for(int i = 1; i < n; i++){
            pre[i] = pre[i-1]+nums[i];
        }
        long long min = LLONG_MAX;
        long long res = 0;
        vector <long long> absdiff(n);
        for(int i = 0; i < n-1; i++){
            absdiff[i] = abs(pre[i]/(i+1) - (pre[n-1]-pre[i])/(n-i-1));
            if(absdiff[i] < min){
                min = absdiff[i];
                res = i;
            }
        }
        absdiff[n-1] = pre[n-1]/(n);
        if(absdiff[n-1] < min){
            min = absdiff[n-1];
            res = n-1;
        }
        return res;
    }
};