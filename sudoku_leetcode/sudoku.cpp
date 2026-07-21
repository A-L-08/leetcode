#include <array>
class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        // to come up with a method by which for a number present in any position on the board, to identify the other 8 numbers that compose the block that it is part of 
        vector<Blocks> blocks[9]; // a 1-D array composed of 9 different elements of the Blocks datatype 


        
        // to come up with a methodology of searching the next position to fill up
            // ideas include starting with blocks, rows or columns that are most filled up
    };
    bool checkConflict(vector<int>& check, vector<vector<char>>& board, vector<Blocks>& blocks ) { // pass an array composed of the row and column indices of the block and the quantity inside
        // Note: Above is an instance of pass by reference (where the address of the stored data is shared, rather than make a copy of the same) as opposed to pass by value
        int row = check[0];
        int col = check[1];
        int val =check[2];
        // column search
        int j = col;
        for (int i=0;i<9;i++){
            if (board[i][j]==val) return 1;// element already exists in the column        
        }
        //row search 
        int i = row;
        for (int j=0;j<9;i++){
            if (board[i][j]==val) return 1;      // element already exists in the row   
        };
        //block search
        for (vector<Blocks> curr_Block: blocks) { // traverse through the blocks
            // identify which block does the current position belong to using row and column indices
            // if (row in curr_Block.row_ind and column in curr_Block.col_ind) then check curr_block
            if (curr_Block.row_ind[0]<=row<=curr_Block.row_ind[1] &&curr_Block.col_ind[0]<=col<=curr_Block.col_ind[1]){
                            // compare each element of that block against the value
            };
        };
           
        } 
        // block search
        // lookup the corresponding block that the row and column indices correspond to, then search that block against the current value 
    };
        struct Blocks { // custom datatype for the look up
        int block[3][3]; // a 3x3 2D matrix composed of the values
        int block_id; // block id 
        int row_ind[2]; // start and end row indices that the block spans
        int col_ind[2]; // start and end column indices that the block spans
    };


};
//    for (int block=0;block<3;block++){
            
        
//             for (int i=block;i<block+3;i++){
//                 for (int j=0;j<9;j++){
//                     blocks[i] = 
//                 } 
//             }
//     }