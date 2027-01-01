// Last updated: 1/1/2027, 6:47:26 PM
class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26,0);
        int l = 0;
        int n = s.length();
        int res = INT_MIN;
        int maxf = 0;
        for(int r = 0; r < n; r++){
            freq[s[r]-'A']+=1;
            maxf = max(maxf,freq[s[r]-'A']);
            if(r-l+1 - maxf > k){
                freq[s[l]-'A']-=1;
                l++;
            }
            res = max(res, r-l+1);
        }
        return res;
    }
};