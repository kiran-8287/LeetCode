// Last updated: 1/1/2027, 6:37:42 PM
class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n = nums.size();
        int res = INT_MAX;

        for(int  x = 0; x < k; x++){
            for(int y = 0; y < k; y++){
                if(x == y){
                    continue;
                }
                
                int count = 0;
                for(int i = 0; i < n; i++){
                    int r = nums[i]%k;
                    if(i%2==0){
                        int temp = abs(r-x);
                        count += min(temp,k-temp);
                    }
                    else{
                        int temp = abs(r-y);
                        count += min(temp,k-temp);
                    }
                }
                if(count < res){
                res = count;
                }
            }
        }
        return res;
    }
};