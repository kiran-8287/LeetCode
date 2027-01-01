// Last updated: 1/1/2027, 6:42:35 PM
class Solution {
public:
    string generateTheString(int n) {
        string s = "";
        for(int i = 0; i < n; i++){
            s += 'a';
        }
        if(n%2==0){s[n-1] = 'b';}
        return s;
    }
};