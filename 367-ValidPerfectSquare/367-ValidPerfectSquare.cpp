// Last updated: 1/1/2027, 6:47:53 PM
class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num == 0 || num == 1 || num == 4){
            return true;
        }
        int left = 0;
        int right  = num/2 ;
        while(left <= right){
            long mid = left + (right-left)/2;
            if(mid*mid == num){return true;}
            else if(mid*mid < num){
                left = mid+1;
            }
            else{
                right = mid - 1;
            }
        }
        return false;
    }
};