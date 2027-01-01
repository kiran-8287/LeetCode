// Last updated: 1/1/2027, 6:51:35 PM
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int x: nums){
            mp[x] = 1;
        }
        int ans = 0;
        for(auto it : mp){
            int x = it.first;
            if(mp.find(x-1) == mp.end()){
                int curr = x;
                int cnt = 1;
                while(mp.find(curr+1) != mp.end()){
                    cnt++;
                    curr++;
                }
                ans = max(ans,cnt);
            }
        }
        return ans;
    }
};