// Last updated: 1/1/2027, 6:53:43 PM
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int top = 0;
        int bottom = m-1;
        int left = 0;
        int right = n-1;
        int i=0,j=0,k = 0;
        vector<int> res(m*n,0);
        while(top <= bottom && left <= right){
            for(int j = left; j <= right; j++){
                res[k++] = matrix[top][j];
            }
            top++;

            for(int i = top; i <= bottom; i++){
                res[k++] = matrix[i][right];
            }
            right--;

            if(top <= bottom){
                for(int j = right; j >= left; j--){
                    res[k++] = matrix[bottom][j];
                }
                bottom--;
            }

            if(left <= right){
                for(int i = bottom; i >= top; i--){
                    res[k++] = matrix[i][left];
                }
                left++;
            }
        }
        return res;
    }
};