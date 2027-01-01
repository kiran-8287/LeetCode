// Last updated: 1/1/2027, 6:39:03 PM
class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> leftSum(n);
        leftSum[0] = 0;
        for(int i=1; i< n; i++){
            leftSum[i] = leftSum[i-1] + nums[i-1];
        }
        vector<int> rightSum(n);
        rightSum[n-1] = 0;
        for(int i=n-2; i >=0; i--){
            rightSum[i] = rightSum[i+1] + nums[i+1];
        }
        vector<int> answer(n);
        for(int i =0; i < n; i++){
            answer[i] = abs(leftSum[i] - rightSum[i]);
        }
        return answer;
    }
};