// Last updated: 1/1/2027, 6:38:36 PM
class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int diff=0;
        for(int i = 0; i< s.length();i++){
            for(int j =0; j<t.length();j++){
                if(s[i] == t[j]){diff+=abs(i-j);}
            }
        }
        return diff;
    }
};