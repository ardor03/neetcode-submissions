class NumMatrix {
private:
    vector<vector<int>> matSum;

public:
    NumMatrix(vector<vector<int>>& matrix) {
        matSum = vector<vector<int>> (matrix.size()+1, vector<int>(matrix[0].size()+1));
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                matSum[i+1][j+1]=matSum[i+1][j]+matSum[i][j+1]-matSum[i][j]+matrix[i][j];
            }
        }
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        return matSum[row1][col1]+matSum[row2+1][col2+1]-matSum[row1][col2+1]-matSum[row2+1][col1];
    }
};