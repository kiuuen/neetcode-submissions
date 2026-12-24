class NumMatrix {
private:
    vector<vector<int>>& matrix;
public:
    NumMatrix(vector<vector<int>>& matrix_) : matrix(matrix_) {}
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int total = 0;
        // prepare a read with the rectangle given
        for (int i = row1; i <= row2; i++) { // row
            for (int j = col1; j <= col2; j++) { // col
                total += matrix[i][j];
            }
        } 
        return total;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */