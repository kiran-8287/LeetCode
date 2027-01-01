// Last updated: 1/1/2027, 6:46:50 PM
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int count = 0;
        int l = 0;
        int r = 0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        while(l < g.size() && r < s.size()){
            if(s[r]>=g[l]){
                count++;
                l++;
                r++;
            }
            else{
                r++;
            }
        }
        return count;
    }
};