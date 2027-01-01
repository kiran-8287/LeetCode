// Last updated: 1/1/2027, 6:48:58 PM
class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        if( s == t){
            return true;
        }
        return false;
    }
};