// Last updated: 1/1/2027, 6:40:59 PM
class Solution {
public:
    int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        if(arr[0] != 1){
            arr[0] = 1;
        }
        for(int i = 1; i < arr.size(); i++){
            int diff = abs(arr[i] - arr[i-1]);
            if(diff > 1){
                arr[i] = arr[i-1] + 1;
            }
        }
        return arr.back();
    }
};