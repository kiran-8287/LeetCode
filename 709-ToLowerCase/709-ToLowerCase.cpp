// Last updated: 1/1/2027, 6:45:10 PM
class Solution {
public:
    string toLowerCase(string s) {
        for(int i =0; i < s.length(); i++){
            char letter = s[i];
            if(letter >= 'A'&& letter <= 'Z'){
                s[i] = letter + 32;
            }
        }
        return s;
    }
};