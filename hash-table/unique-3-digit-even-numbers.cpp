class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        int ans = 0;
        sort(digits.begin(),digits.end());
        do{
            if(digits[0] == 0){
                continue;
            }
            if(digits[2]%2 != 0){
                continue;
            }
            ans++;
        }while(next_permutation(digits.begin(),digits.end()));
        return ans;
    }
};