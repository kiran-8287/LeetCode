// Last updated: 1/1/2027, 6:37:47 PM
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 3) return n;

        vector<int> left(n, 1), right(n, 1);

        // Longest arithmetic subarray ending at i
        for (int i = 1; i < n; i++) {
            left[i] = 2;

            if (i >= 2 &&
                nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            right[i] = 2;

            if (i + 2 < n &&
                nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {
            // Modify nums[i] to extend the left side
            if (i >= 2) {
                ans = max(ans, left[i - 1] + 1);
            }

            // Modify nums[i] to extend the right side
            if (i + 2 < n) {
                ans = max(ans, right[i + 1] + 1);
            }

            // Modify nums[i] and connect both sides
            if (i > 0 && i + 1 < n) {
                long long gap = (long long)nums[i + 1] - nums[i - 1];

                if (gap % 2 == 0) {
                    long long d = gap / 2;

                    int l = 1, r = 1;

                    if (i >= 2 &&
                        (long long)nums[i - 1] - nums[i - 2] == d) {
                        l = left[i - 1];
                    }

                    if (i + 2 < n &&
                        (long long)nums[i + 2] - nums[i + 1] == d) {
                        r = right[i + 1];
                    }

                    ans = max(ans, l + 1 + r);
                }
            }
        }

        return min(ans, n);
    }
};