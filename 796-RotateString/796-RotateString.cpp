// Last updated: 1/1/2027, 6:44:49 PM
class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.length()!=goal.length()){return false;}
        string temp = goal + goal ;
        return (!(temp.find(s) == string::npos));
    }
};