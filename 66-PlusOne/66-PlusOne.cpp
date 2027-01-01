// Last updated: 1/1/2027, 6:53:28 PM
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for(int i = digits.size()-1; i >=0 ; i--){
            if(digits[i] < 9){
                digits[i]++;
                return digits;
            }
            else if (digits[i] == 9){
                digits[i] = 0;
            }
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};