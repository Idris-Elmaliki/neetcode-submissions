class Solution {
/*
Alright, how I'm understanding this questions is that we must ensure that in each Sudoku board there are NO repeats im these ways:
    1. Each row of the 9x9 grid must not have any repetition
    2. Each column of the 9x9 grid must not have any repetition
    3. Each 3x3 grid must not have any repeating numbers

We don't care whether the board is solvable or not, so we don't need to worry. 

- What we can do is the following:
    1. Loop through each 3x3 grid 9 times and do our checks there.  <-- I'm doing this
    2. Loop through the entire grid and do our checks there. 

- Either way, we will have at least 2 maps, one for the grid rows, and one for the grids cols. 
- We can have one for the grid, but I think it would be better to have that in the loops scope, rather than storing it gloabally, as the 3x3 rule only cares about its current grid!

- Also, if we hit one of the 3 fail conditions, then we automatically return false.

- Now, what should the hashmaps store? 
- I believe it would be best if they take in an index as the key, and the value is a vector/set. Vector is better as we are dealing with a set size. But, with a vector, we will need to convert the char to an int while perserving the value the char represents. We can just use static_cast. Also we should have a vec size of 10, as 0 isn't an option for us.

- Now we are going to need to know how to loop through the array, we are going to need ints for where we start, then ints for where we end. 

We can just hard code this stuff. 

*/

    void bounds(const int index, int& r_begin, int& r_end, int& c_begin, int&c_end) {
        switch(index) {
            case 0:
                r_begin = 0; 
                r_end = 3; 
                c_begin = 0;
                c_end = 3; 
                break; 

            case 1:
                r_begin = 0; 
                r_end = 3; 
                c_begin = 3;
                c_end = 6; 
                break; 
            
            case 2:
                r_begin = 0; 
                r_end = 3; 
                c_begin = 6;
                c_end = 9;
                break; 

            case 3:
                r_begin = 3; 
                r_end = 6; 
                c_begin = 0;
                c_end = 3; 
                break;

            case 4:
                r_begin = 3; 
                r_end = 6; 
                c_begin = 3;
                c_end = 6; 
                break; 

            case 5:
                r_begin = 3; 
                r_end = 6; 
                c_begin = 6;
                c_end = 9; 
                break; 

            case 6: 
                r_begin = 6; 
                r_end = 9; 
                c_begin = 0;
                c_end = 3; 
                break; 

            case 7: 
                r_begin = 6; 
                r_end = 9; 
                c_begin = 3;
                c_end = 6; 
                break; 

            case 8:
                r_begin = 6; 
                r_end = 9; 
                c_begin = 6;
                c_end = 9; 
                break;

            default:
                break; 
        }
    }

public:
    bool isValidSudoku(vector<vector<char>>& board) {
        std::unordered_map<int, std::vector<int>> row; 
        std::unordered_map<int, std::vector<int>> col; 

        for(int i = 0; i < 9; i++) {
            int r_begin = (i / 3) * 3, c_begin = (i % 3) * 3;
            int r_end = r_begin + 3, c_end = c_begin + 3; 

            std::vector<int> vec(10, 0); 
            for(int r = r_begin; r < r_end; r++) {
                for(int c = c_begin; c < c_end; c++) {
                    if(std::isdigit(board[r][c])) {
                        int curr = board[r][c] - '0'; 
                        if(vec[curr] == 1)
                            return false; 
                        else 
                            vec[curr] = 1; 

                        if(row.find(r) == row.end()) {
                            row[r] = vector(10, 0);
                            row[r][curr] = 1; 
                        }
                        else {
                            if(row[r][curr] == 0) {
                                row[r][curr] = 1;
                            }
                            else {
                                return false; 
                            }
                        }

                        if(col.find(c) == col.end()) {
                            col[c] = vector(10, 0);
                            col[c][curr] = 1; 
                        }
                        else {
                            if(col[c][curr] == 0) {
                                col[c][curr] = 1;
                            }
                            else {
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
