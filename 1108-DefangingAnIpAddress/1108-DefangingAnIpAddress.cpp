// Last updated: 1/1/2027, 6:43:18 PM
class Solution {
public:
    string defangIPaddr(string address) {
        string modified = "";
        for(int i = 0; i < address.length();i++){
            if(address[i]=='.'){modified+="[.]";}
            else{modified+=address[i];}
        }
        return modified;
    }
};