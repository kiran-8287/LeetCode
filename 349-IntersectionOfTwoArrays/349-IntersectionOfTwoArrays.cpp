// Last updated: 1/1/2027, 6:47:56 PM
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> res;
        unordered_set<int> s(nums1.begin(),nums1.end());
        for(int n: nums2){
            if(s.count(n)==1){
                res.push_back(n);
                s.erase(n);
            }
        }
        return res;
    }
};