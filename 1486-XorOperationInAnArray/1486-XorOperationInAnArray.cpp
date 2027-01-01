// Last updated: 1/1/2027, 6:42:03 PM
class Solution {
public:
    int xorOperation(int n, int start) {
        int temp=start;
        for(int i = 1; i < n; i++ ){
            temp = temp ^ (start+2*i);
        }
        return temp;
    }
};