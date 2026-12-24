class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        int res = 0;
        for(int i = 0; i < n; i++){
            int l = i+1;
            int r = n-i;
            res += arr[i]*((l*r+1)/2);
        }
        return res;
    }
};