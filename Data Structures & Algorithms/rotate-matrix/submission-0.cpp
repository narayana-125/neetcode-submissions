class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // i,j -> [j][n-i-1] -> [n-i-1][n-j-1] -> [n-j-1][i]->[i][j]
        int n = matrix.size();
        int m = n/2;
        for(int i=0;i<m;i++){
            for(int j=0;j<m;j++){
                int temp = matrix[i][j];
                matrix[i][j] = matrix[n-j-1][i];
                matrix[n-j-1][i] = matrix[n-i-1][n-j-1];
                matrix[n-i-1][n-j-1] = matrix[j][n-i-1];
                matrix[j][n-i-1]=temp;
            }
        }

        if(n%2==1){
            for(int i=0;i<=m;i++){
                // for col m do it
                int j = m;
                int temp = matrix[i][j];
                matrix[i][j] = matrix[n-j-1][i];
                matrix[n-j-1][i] = matrix[n-i-1][n-j-1];
                matrix[n-i-1][n-j-1] = matrix[j][n-i-1];
                matrix[j][n-i-1]=temp;
            }
        }
    }
};
