// Last updated: 1/1/2027, 6:52:46 PM
class Solution {
public:
    int numTrees(int n) {
        vector<int> store(n+1 ,1);

        for(int i = 2; i < n +1 ; i++){
            int total = 0;
            for(int j = 1; j < i+1; j++){
                int left = j-1;
                int right = i-j;
                total += store[left] * store[right];
            }
            store[i] = total;
        }
        return store[n];
    }
};