// Last updated: 1/1/2027, 6:53:19 PM
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> r;
        vector<int> c;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(matrix[i][j] == 0){
                    r.push_back(i);
                    c.push_back(j);
                }
            }
        }
        for(int col: c){
            for(int i = 0; i < m; i++){
                matrix[i][col]=0;
            }
        }
        for(int row: r){
            for(int j = 0; j < n; j++){
                matrix[row][j] = 0;
            }
        }
    }
};