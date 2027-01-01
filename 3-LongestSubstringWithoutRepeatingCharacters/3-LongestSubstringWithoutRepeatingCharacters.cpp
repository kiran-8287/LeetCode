// Last updated: 1/1/2027, 6:55:34 PM
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi = INT_MIN;
        int j = 0;
        int n = s.length();
        unordered_map<char, int> mp;
        for(int i = 0; i < n; i++){
            while(mp[s[i]] == 1){
                mp[s[j]] = 0;
                j++;
            }
            mp[s[i]] = 1;
            maxi = max(maxi, i-j+1);
        }
        if(maxi == INT_MIN){
            return 0;
        }
        return maxi;
    }
};