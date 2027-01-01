// Last updated: 1/1/2027, 6:47:48 PM
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n = magazine.size();
        int m = ransomNote.size();
        if(n < m){
            return false;
        }
        vector<int> freq(26,0);
        for(int i = 0; i < m; i++){
            freq[ransomNote[i]-'a']+=1;
        }
        for(int i = 0; i < n; i++){
            if( freq[magazine[i]-'a'] > 0){
                freq[magazine[i]-'a']-=1;
            }
        }
        for(int i = 0; i < 26; i++){
            if( freq[i] != 0){
                return false;
            }
        }
        return true;
    }
};