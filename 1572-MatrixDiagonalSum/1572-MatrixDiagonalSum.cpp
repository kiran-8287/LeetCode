// Last updated: 1/1/2027, 6:41:59 PM
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n = mat.size();
        int sum = 0;
        int l = 0;
        int r = n-1;
        int i = 0;
        while(i < n){
            if(l == r){
                sum+= mat[i][l];
            }
            else{
                sum += mat[i][l];
                sum += mat[i][r];
            }
            i++;
            l++;
            r--;
        }
        return sum;
    }
};