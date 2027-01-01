// Last updated: 1/1/2027, 6:55:16 PM

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();

        int l = 0;
        int r = n - 1;

        int maxi = 0;

        while(l < r) {
            int h = min(height[l], height[r]);
            int area = h * (r - l);

            maxi = max(maxi, area);

            if(height[l] < height[r]) {
                l++;
            }
            else {
                r--;
            }
        }

        return maxi;
    }
};
