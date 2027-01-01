// Last updated: 1/1/2027, 6:38:42 PM
class Solution {
public:
    int scoreOfString(string s) {
        int score = 0;
        for (int i = 0; i < s.length()-1; i++) {
            score += abs(s[i]-s[i+1]);
        }
        return score;
    }
};