#include<bits/stdc++.h>
using namespace std;

class Good {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        int row[9][9] = {0};
        int col[9][9] = {0};
        int box[9][9] = {0};

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                if(board[i][j] == '.') {
                    continue;
                }

                int num = board[i][j] - '1';

                int boxIndex = (i / 3) * 3 + (j / 3);

                // Check duplicate
                if(row[i][num] || col[j][num] || box[boxIndex][num]) {
                    return false;
                }

                // Mark number as visited
                row[i][num] = 1;
                col[j][num] = 1;
                box[boxIndex][num] = 1;
            }
        }

        return true;
    }
};



class Better {
public:
    bool validSub(vector<vector<char>>& board, int sr, int er, int sc, int ec) {
        unordered_set<char> st;
        for(int row = sr; row<=er; row++) {
            for(int col = sc; col <= ec; col++) {
                char ch = board[row][col];
                if(ch == '.') continue;
                if(st.count(ch)) return false;
                st.insert(ch);
            }
        }
        return true;
    }
    
    bool isValidSudoku(vector<vector<char>>& board) {
        //validate rows
        for(int row = 0; row<9; row++) {
            unordered_set<char> st;
            for(int col = 0; col <9; col++) {
                char ch = board[row][col];
                if(ch == '.') continue;
                if(st.count(ch)) return false;
                st.insert(ch);
            }
        }
        
        //validate columns
        for(int col = 0; col<9; col++) {
            unordered_set<char> st;
            for(int row = 0; row <9; row++) {
                char ch = board[row][col];
                if(ch == '.') continue;
                if(st.count(ch)) return false;
                st.insert(ch);
            }
        }
        
		//validate ech 3*3 box
        for(int sr = 0; sr < 9; sr+=3) {
            int er = sr+2;
            for(int sc = 0; sc < 9; sc+=3) {
                int ec = sc+2;
                if(!validSub(board, sr, er, sc, ec))
                    return false;
            }
        }
        
        return true;
    }
};


class Optimal{
public:
    bool isValidSudoku(vector<vector<char>>& board)
    {
        unordered_set<string> st;

        // Traverse every cell of the Sudoku board
        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                // Skip empty cells
                if(board[i][j] == '.')
                    continue;

                // Create a unique string for the current digit's row
                string row = string(1, board[i][j])
                           + "_ROW_" + to_string(i);

                // Create a unique string for the current digit's column
                string col = string(1, board[i][j])
                           + "_COL_" + to_string(j);

                // Create a unique string for the current digit's 3x3 box
                string box = string(1, board[i][j])
                           + "_BOX_" + to_string(i / 3)
                           + "_" + to_string(j / 3);

                // Check whether the digit already exists
                // in the same row, column, or 3x3 box
                if(st.find(row) != st.end() ||
                   st.find(col) != st.end() ||
                   st.find(box) != st.end())
                {
                    return false;
                }

                // Store the current digit's row, column, and box
                st.insert(row);
                st.insert(col);
                st.insert(box);
            }
        }

        // No duplicates found
        return true;
    }
};