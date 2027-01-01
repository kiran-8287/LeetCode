// Last updated: 1/1/2027, 6:40:47 PM
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string curr = "";
        for(string word: words){
            curr += word;
            if(curr == s){
                return true;
            }
            if(curr.size() >= s.size()){
                return false;
            }
        }
        return false;
    }
};