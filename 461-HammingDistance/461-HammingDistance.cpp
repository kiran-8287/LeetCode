// Last updated: 1/1/2027, 6:46:42 PM
class Solution {
public:
    int hammingDistance(int x, int y) {
        bitset<32> a (x);
        bitset<32> b (y);

        string c = a.to_string();
        string d = b.to_string(); 

        int count = 0;
        for(int i = 0 ; i < 32; i++){
            if(c[i] != d[i]){
                count++;
            }
        }
        return count;
    }
};