class NumMatrix {
private:
    vector<vector<int>> sums;
public:
// new solution
    NumMatrix(vector<vector<int>>& matrix) {
        sums.resize(matrix.size(), vector<int>(matrix[0].size()));
        int temp = 0;
        for (int r = 0; r < matrix.size(); r++) { // fills the new matrix with the sums, not the values of matrix input
            for (int c = 0; c < matrix[r].size(); c++) {
                temp += matrix[r][c];
                sums[r][c] = temp + (r > 0 ? sums[r - 1][c] : 0);
            }
            temp = 0;
        }
    }   
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int total = sums[row2][col2];
        if (row1 > 0) total -= sums[row1 - 1][col2];
        if (col1 > 0) total -= sums[row2][col1 - 1];
        if (row1 > 0 && col1 > 0) total += sums[row1 - 1][col1 - 1];
        return total;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */