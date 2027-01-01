// Last updated: 1/1/2027, 6:42:12 PM
class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.length();
        int v = 0;
        for(int i = 0; i < k; i++) {
            if(s[i] == 'a' ||s[i] == 'e' ||s[i] == 'i' ||s[i] == 'o' ||s[i] == 'u'){
                v += 1;
            }
        }
        int maxi = v;

        for(int i = 1; i <= n-k; i++) {
            if(s[i+k-1] == 'a' ||s[i+k-1] == 'e' ||s[i+k-1] == 'i' ||s[i+k-1] == 'o' ||s[i+k-1] == 'u'){
                v += 1;
            }
            if(s[i-1] == 'a' ||s[i-1] == 'e' ||s[i-1] == 'i' ||s[i-1] == 'o' ||s[i-1] == 'u'){
                v -= 1;
            }
            maxi = max(maxi, v);
        }
        return maxi;
    }
};