// Last updated: 1/1/2027, 6:40:24 PM
class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int X = 0;
        for(int i = 0; i < operations.size(); i++){
            if(operations[i]== "++X"){++X;}
            else if(operations[i]== "X++"){X++;}
            else if(operations[i]== "--X"){--X;}
            else if(operations[i]== "X--"){X--;}
        }
        return X;
    }
};