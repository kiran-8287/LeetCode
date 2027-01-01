// Last updated: 1/1/2027, 6:48:17 PM
class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n==1){
            return true;
        }
        if(n%3 != 0 or n==0){
            return false;
        }
        return isPowerOfThree(n/3);
    }
};