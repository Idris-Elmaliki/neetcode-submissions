class Solution {
/*
    Grid graph question!

    We will need a helper function, seen and directions!

    Now with boilerplate out of the way, how will we traverse the grid?
    DFS is best here, as we are trying to see the ends of each island, aka when we hit 0!

    BFS wouldn't work for this problem at all!

    Now that we know that we are doing DFS, how should it act?
    We want to keep on traversing the grid until all possibilities are exhausted, aka we will loop through all the directions in vector directions!

    Once all of them are done, and we exit the call stack, we can assume that we have completely mapped out one island, so we can append one to the island count!
*/ 

    int n, m, islands = 0; 

    std::vector<std::vector<bool>> seen; 
    std::vector<std::vector<int>> directions = {
        {0, 1}, 
        {0, -1}, 
        {1, 0},
        {-1, 0}
    }; 

    bool helper(int r, int c) {
        if(r < 0 || c < 0) {
            return false; 
        }
        if(r >= n || c >= m) {
            return false; 
        }

        return true; 
    }

    void dfs(int r, int c, const std::vector<std::vector<char>>& grid) {
        if(grid[r][c] == '0')
            return; 
        
        for(const auto& vec : directions) {
            int row = r + vec[0], col = c + vec[1]; 

            if(helper(row, col) && !seen[row][col]) {
                seen[row][col] = true; 
                dfs(row, col, grid); 
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        n = grid.size(); 
        m = grid[0].size(); 

        seen = vector(n, vector(m, false)); 

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == '1' && !seen[i][j]) {
                    dfs(i, j, grid);
                    seen[i][j] = true; 

                    ++islands; 
                }
            }
        }

        return islands; 
    }
};
