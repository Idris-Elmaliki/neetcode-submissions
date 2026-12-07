class Solution {
    bool helper(int r, int c) {
        if(r < 0 || c < 0)
            return false; 

        if(r >= n || c >= m) {
            return false; 
        }

        return true; 
    }

    int n, m; 

    std::vector<std::vector<int>> directions = {
        {0, 1}, 
        {0, -1},
        {1, 0}, 
        {-1, 0}
    }; 
    std::vector<std::vector<bool>> seen; 
    std::string word;

    bool dfs(int r, int c, int index, const std::vector<std::vector<char>>& board) {
        if(index == word.size())
            return true; 

        bool res = false; 
        for(const auto& vec : directions) {
            int row = r + vec[0], col = c + vec[1]; 

            if(helper(row, col) && word[index] == board[row][col] && !seen[row][col]) {
                seen[row][col] = true;; 

                res = dfs(row, col, index+1, board); 

                seen[row][col] = false; 
            }

            if(res)
                break; 
        }

        return (res == true) ? res : false; 
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        this->word = word;

        n = board.size();
        m = board[0].size(); 

        seen = vector(n, vector(m, false)); 

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(board[i][j] == word[0]) {
                    seen[i][j] = true;

                    if(dfs(i, j, 1, board)) {
                        return true; 
                    }

                    seen[i][j] = false;
                }
            }
        }

        return false; 
    }
};
