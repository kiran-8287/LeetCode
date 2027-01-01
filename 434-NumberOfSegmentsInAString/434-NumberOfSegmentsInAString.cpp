// Last updated: 1/1/2027, 6:47:21 PM
class Solution {
public:
    int countSegments(string s) {
        if(s.empty()){return 0;}
        int count = 0;
        for(int i = 0; i < s.length(); i++){
            if(s[i] != ' ' && ( i == 0 || s[i-1] == ' ' )){
                count += 1;
            }
        }
        return count;
    }
};