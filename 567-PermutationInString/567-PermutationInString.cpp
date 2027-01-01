// Last updated: 1/1/2027, 6:45:57 PM
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.length();
        int n = s2.length();
        if(n < m){
            return false;
        }
        vector<int> arr(26,0);
        vector<int> temp(26,0);
        for(int i = 0; i < m; i++){
            arr[s1[i]-'a']+=1;
            temp[s2[i]-'a']+=1;
        }
        if(temp == arr){
            return true;
        }
        for(int i = m; i < n; i++){
            temp[s2[i]-'a']+=1;
            temp[s2[i-m]-'a']-=1;
            if(temp == arr){
                return true;
            }
        }
        return false;
    }
};