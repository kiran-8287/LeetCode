// Last updated: 1/1/2027, 6:37:25 PM
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Difference array
        for(int i = 0; i < n; i++){
            int v = lights[i];

            if(v > 0){
                int l = max(0, i - v);
                int r = min(n, i + v + 1);

                diff[l]++;
                diff[r]--;
            }
        }

        // Sentinel to process the final uncovered segment
        diff[n]++;

        // Step 2: Prefix sum + count uncovered segments
        int sum = 0;
        int len = 0;
        int ans = 0;

        for(int i = 0; i <= n; i++){
            sum += diff[i];

            if(sum > 0){
                ans += (len + 2) / 3;
                len = 0;
            }
            else{
                len++;
            }
        }

        return ans;
    }
};