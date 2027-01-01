// Last updated: 1/1/2027, 6:54:17 PM
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            unordered_map<char, int> mp;
            for(int j = 0; j < 9; j++){
                char ch = board[i][j];
                if(isdigit(ch)){
                    if(mp.find(ch) != mp.end()){
                        return false;
                    }
                    else{
                        mp[ch]++;
                    }
                }
            }
        }

        for(int i = 0; i < 9; i++){
            unordered_map<char, int> mp;
            for(int j = 0; j < 9; j++){
                char ch = board[j][i];
                if(isdigit(ch)){
                    if(mp.find(ch) != mp.end()){
                        return false;
                    }
                    else{
                        mp[ch]++;
                    }
                }
            }
        }

        int k = 0;
        for(int row = 0; row < 9; row += 3){
            for(int col = 0; col < 9; col += 3){
                unordered_map<char,int> mp;
                for(int i = row; i < row+3; i++){
                    for(int j = col; j < col+3; j++){
                        char ch = board[i][j];
                        if(isdigit(ch)){
                            if(mp.find(ch) != mp.end()){
                                return false;
                            }
                            else{
                                mp[ch]++;
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
};