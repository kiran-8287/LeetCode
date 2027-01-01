// Last updated: 1/1/2027, 6:48:23 PM
class NumArray {
public:
    vector<int> prefix;
    NumArray(vector<int>& nums) {
        int n = nums.size();
        prefix.resize(n);
        prefix[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1]+nums[i];
        }
    }
    
    int sumRange(int left, int right) {
        int res = prefix[right];
        if(left == 0){
            return res;
        }
        res = res - prefix[left-1];
        return res;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */