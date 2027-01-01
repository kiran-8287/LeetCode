// Last updated: 1/1/2027, 6:41:07 PM
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<int> freq(n,0);
        for(int i = 0; i < n-1;i++){
            int a = edges[i][0];
            int b = edges[i][1];
            freq[a-1]+=1;
            freq[b-1]+=1;
            if(freq[a-1] > 1){
                return a;
            }
            if(freq[b-1] > 1){
                return b;
            }
        }
        return 0;
    }
};