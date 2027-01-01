// Last updated: 1/1/2027, 6:42:39 PM
class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int count = 0;
        for(int i = 0; i < arr1.size(); i++){
            bool ok = true;
            for(int j = 0; j < arr2.size(); j++){
                if(abs(arr1[i] - arr2[j]) <= d){
                    ok = false;
                    break;
                }
            }
            if(ok==true){count++;}
        }
        return count;
    }
};