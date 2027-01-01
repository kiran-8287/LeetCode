// Last updated: 1/1/2027, 6:39:09 PM
class Solution {
public:
    int pivotInteger(int n) {
        vector<int> post(n);
        vector<int> pre(n);
        pre[0] = 0;
        post[n-1] = 0;
        for(int i = 1; i < n; i++){
            pre[i] = pre[i-1]+i;
        }
        for(int i = n-2; i >= 0; i--){
            post[i] = post[i+1] + i+2;
        }
        for(int i = 0; i < n; i++){
            if(pre[i] == post[i]){
                return i+1;
            }
        }
        return -1;
    }
};