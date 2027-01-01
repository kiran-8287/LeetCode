// Last updated: 1/1/2027, 6:47:44 PM
class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.length();
        vector<char> arr;
        unordered_map<char, vector<int>> mp;
        for(int i = 0; i < n; i++){
            if(mp.find(s[i]) == mp.end()){
                arr.push_back(s[i]);
            }
            mp[s[i]].push_back(i);
        }
        for(char a: arr){
            if(mp[a].size() == 1){
                return mp[a][0];
            }
        }
        return -1;
    }
};