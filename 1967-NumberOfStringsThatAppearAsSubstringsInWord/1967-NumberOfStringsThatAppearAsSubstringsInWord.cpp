// Last updated: 1/1/2027, 6:40:38 PM
class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int count = 0;
        for(string sub: patterns){
            if(word.find(sub) != string::npos){
                count++;
            }
        }
        return count;
    }
};