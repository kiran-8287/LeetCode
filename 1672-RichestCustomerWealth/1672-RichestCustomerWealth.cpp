// Last updated: 1/1/2027, 6:41:31 PM
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int max = 0;
        for(int i = 0; i < accounts.size(); i++){
            int total = 0;
            for (int j = 0 ; j < accounts[i].size() ; j++){
                total += accounts[i][j];
            }
            if(total > max){max = total;}
        }
        return max;
    }
};