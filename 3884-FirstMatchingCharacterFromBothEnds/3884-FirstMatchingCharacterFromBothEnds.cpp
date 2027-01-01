// Last updated: 1/1/2027, 6:37:45 PM
class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i = 0; i < s.size(); i++){
            if(s[i] == s[s.size()-i-1]){
                return i;
            }
        }
        return -1;
    }
};