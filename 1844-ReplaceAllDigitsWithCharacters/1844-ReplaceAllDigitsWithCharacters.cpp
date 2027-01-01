// Last updated: 1/1/2027, 6:41:04 PM
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i = 0; i < n; i++){
            if(i%2==0){
                continue;
            }
            char c = s[i-1];
            int shift = s[i] - '0';
            char res = c + shift;
            s[i] = res;
        }
        return s;
    }
};