// Last updated: 1/1/2027, 6:40:14 PM
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        vector<string> unq;
        int n = arr.size();
        for(int i = 0; i < n; i++){
            if(mp.find(arr[i]) == mp.end()){
                mp[arr[i]] = 1;
                unq.push_back(arr[i]);
            }
            else{
                mp[arr[i]]++;
            }
        }
        vector<string> dist;
        for(string s: unq){
            int c = mp[s];
            if(c == 1){
                dist.push_back(s);
            }
        }
        if(k > dist.size()){
            return "";
        }
        return dist[k-1];
    }
};