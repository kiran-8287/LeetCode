// Last updated: 1/1/2027, 6:43:43 PM
class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int n = num.size();
        int carry = 0;
        vector<int> res;
        int i = n-1;
        while(i >= 0 || k > 0){
            if(i >=0){
                k += num[i];
                i--;
            }
            res.push_back(k%10);
            k = k/10;
        }
        reverse(res.begin(),res.end());
        return res;
    }
};