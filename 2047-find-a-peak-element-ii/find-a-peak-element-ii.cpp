class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();
    
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if ((i == 0 || mat[i][j] > mat[i-1][j]) && 
                    (i == rows-1 || mat[i][j] > mat[i+1][j]) &&
                    (j == 0 || mat[i][j] > mat[i][j-1]) &&
                    (j == cols-1 || mat[i][j] > mat[i][j+1])) {
                    return {i, j};
                }
            }
        }
        return {-1, -1};
    }
};