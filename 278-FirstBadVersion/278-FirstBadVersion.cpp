// Last updated: 1/1/2027, 6:48:37 PM
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1;
        int r = n;
        int mid = 0;
        while(l <= r){
            mid = l + (r-l)/2;
            if(isBadVersion(mid) == true){
                if(isBadVersion(mid-1) == false){
                    return mid;
                }
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return mid;
    }
};