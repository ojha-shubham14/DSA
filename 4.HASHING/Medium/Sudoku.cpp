#include<bits/stdc++.h>
using namespace std;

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
        for(int sr = 0; sr < 9; sr+=3) {        //sr+=3 is to just to jump to the next BOX 
            int er = sr+2;
            for(int sc = 0; sc < 9; sc+=3) {        //sc+=3 to jump to the starting index of next box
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

    bool isValidsudoku(vector<vector<char>> & board){

        unordered_set<string> st;               //because going to store string values in it
        for(int i=0; i<9; i++){
            for(int j =0; j<9; j++){

                if(board[i][j]== '.'){          //condition for empty cell
                    continue;
                }

                string row = string(1, board[i][j]) + "IS_IN_ROW_NUMBER" + to_string(i);                                    //converting the single character of board[i][j] t0 1 times string and concataning it with IS_IN_ROW_NUMBER  to_String(i);
                string col = string(1, board[i][j]) + "IS_IN_col_NUMBER" + to_string(j);                                    //converting the single character of board[i][j] to 1 times string and concataning it with IS_IN_COL_NUMBER  to_String(j);



                // i/3 identifies the vertical position of the 3x3 box:
// 0 = Top, 1 = Middle, 2 = Bottom
//
// j/3 identifies the horizontal position of the 3x3 box:
// 0 = Left, 1 = Center, 2 = Right
//
// Together, they uniquely identify all 9 boxes.
//
// Example:
// board[4][5] -> i/3 = 1, j/3 = 1
//               Middle + Center = Center box
//
// board[0][2] -> i/3 = 0, j/3 = 0
//               Top + Left = Top-left box
//
// board[7][8] -> i/3 = 2, j/3 = 2
//               Bottom + Right = Bottom-right box
//
// Cells belonging to the same 3x3 box generate the same
// box coordinates, helping us detect duplicate digits.

                string box = string(1, board[i][j]) + "IS_IN_BOX_NUMBER" + to_string(i/3) + "-" + to_string(j/3);           //converting the single character of board[i][j] t0 1 times string and concataning it with IS_IN_BOX_NUMBER  to_String(i/3) and to_string(j/3);


               if(st.find(row) != st.end() || st.find(col) != st.end() || st.find(box) != st.end())             //to check the current is contained or not 
                    return false;           //that means the board[i][j] already exists in the set and the duplicate value is appeared
                

                st.insert(row);
                st.insert(col);
                st.insert(box);
            }
        }
        return true;
    }
};
