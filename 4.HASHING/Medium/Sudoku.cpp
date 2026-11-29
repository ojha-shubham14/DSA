#include<bits/stdc++.h>
using namespace std;

class Bruteforce{
    public:
    bool isValidSudoku(vector<vector<char>>& board) {

        // Check rows
        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {
                if(board[i][j] == '.') continue;

                for(int k = j + 1; k < 9; k++) {
                    if(board[i][j] == board[i][k])
                        return false;
                }
            }
        }

        // Check columns
        for(int j = 0; j < 9; j++) {
            for(int i = 0; i < 9; i++) {
                if(board[i][j] == '.') continue;

                for(int k = i + 1; k < 9; k++) {
                    if(board[i][j] == board[k][j])
                        return false;
                }
            }
        }

        // Check 3x3 boxes
        for(int r = 0; r < 9; r += 3) {
            for(int c = 0; c < 9; c += 3) {

                for(int i = r; i < r + 3; i++) {
                    for(int j = c; j < c + 3; j++) {

                        if(board[i][j] == '.') continue;

                        for(int x = i; x < r + 3; x++) {
                            for(int y = c; y < c + 3; y++) {

                                if(x == i && y <= j) continue;

                                if(board[i][j] == board[x][y])
                                    return false;
                            }
                        }
                    }
                }
            }
        }

        return true;
    }
};