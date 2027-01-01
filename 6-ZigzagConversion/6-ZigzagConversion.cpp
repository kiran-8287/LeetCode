// Last updated: 1/1/2027, 6:55:30 PM
class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1){
            return s;
        }
        int curr = 0;
        vector<string> arr(numRows, "");
        int dir = 1;
        for(int i = 0; i < s.length(); i++){
            arr[curr] += s[i];
            if(curr == numRows-1){
                dir = -1;
            }
            if(dir == 1){
                curr += 1;
            }
            else{
                curr -= 1;
            }
            if(curr == 0){
                dir = 1;
            }
        }
        string res = "";
        for(int i = 0; i < numRows; i++){
            res += arr[i];
        }
        return res;
    }
};