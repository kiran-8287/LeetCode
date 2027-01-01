// Last updated: 1/1/2027, 6:37:31 PM
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();

        if (m > n) return false;

        // left[i] = last matched position for s[0...i-1]
        // -2 means the prefix cannot be matched
        vector<int> left(m + 1, -2);
        left[0] = -1;

        int p = 0;

        for (int i = 0; i < m; i++) {
            while (p < n && t[p] != s[i]) {
                p++;
            }

            if (p == n) break;

            left[i + 1] = p;
            p++;
        }

        // right[i] = first matched position for s[i...m-1]
        // -1 means the suffix cannot be matched
        vector<int> right(m + 1, -1);
        right[m] = n;

        p = n - 1;

        for (int i = m - 1; i >= 0; i--) {
            while (p >= 0 && t[p] != s[i]) {
                p--;
            }

            if (p < 0) break;

            right[i] = p;
            p--;
        }

        // Try replacing each index
        for (int i = 0; i < m; i++) {
            if (left[i] != -2 &&
                right[i + 1] != -1 &&
                left[i] + 1 < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};