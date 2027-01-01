// Last updated: 1/1/2027, 6:43:23 PM
class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> expected = heights;
        sort(expected.begin(), expected.end());
        int count = 0;
        for(int i = 0; i < heights.size(); i++){
            if(heights[i] != expected[i]){
                count+=1;
            }
        }
        return count;
    }
};