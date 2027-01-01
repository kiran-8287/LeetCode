// Last updated: 1/1/2027, 6:38:10 PM
class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        set<int> res;
        for(int i =0; i <digits.size();i++){
            if(digits[i] == 0){
                continue;
            }
            for(int j =0; j < digits.size(); j++){
                if(i==j){
                    continue;
                }
                for(int k = 0; k < digits.size(); k++){
                    if(j==k || k==i){
                        continue;
                    }
                    if(digits[k]%2!=0){
                        continue;
                    }

                    res.insert(100*digits[i]+10*digits[j]+digits[k]);
                }
            }

        }
        return res.size();
    }
};