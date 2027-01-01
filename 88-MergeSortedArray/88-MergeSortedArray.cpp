// Last updated: 1/1/2027, 6:52:53 PM
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i = 0; i < n ; i++){
            if(nums2[i] != 0){
            nums1[m+i] = nums2[i];}
        }
        sort(nums1.begin(),nums1.end());
    }
};