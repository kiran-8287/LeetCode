// Last updated: 1/1/2027, 6:46:19 PM
class Solution {
public:
    bool detectCapitalUse(string word) {
        bool f = false;
        bool all = true;
        bool mid = false;
        if(isupper(word[0])){
            f = true;
        }
        for(int i = 1; i < word.length(); i++){
            if(isupper(word[i]) == false){
                all = false;
            }
            else{
                mid = true;
            }
        }
        if(f == true && all == true){
            return true;
        }
        if(f == false && mid == false){
            return true;
        }
        if(f==true && mid == false){
            return true;
        }
        return false;
    }
};