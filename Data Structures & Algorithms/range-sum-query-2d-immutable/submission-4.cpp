class NumMatrix {
private:
    vector<vector<int>>& sums;

public:
    NumMatrix(vector<vector<int>>& matrix) : sums(matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int temp = 0;
        auto& firstRow = matrix[0];
        for (int c = 0; c < cols; ++c) {
            temp += firstRow[c];
            firstRow[c] = temp;
        }

        for (int r = 1; r < rows; ++r) {
            temp = 0;
            auto& currRow = matrix[r];
            const auto& prevRow = matrix[r - 1];
            for (int c = 0; c < cols; ++c) {
                temp += currRow[c];
                currRow[c] = temp + prevRow[c];
            }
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
