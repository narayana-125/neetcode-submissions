class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>res;

        int l=0;
        int t = 0;
        int b = matrix.size();
        int r = matrix[0].size();

        while(l<r&&t<b){
            for(int j=l;j<r;j++){
                res.push_back(matrix[t][j]);
            }
            t = t+1;

            for(int i=t;i<b;i++){
                res.push_back(matrix[i][r-1]);
            }
            r = r-1;
            if(!(l<r&&t<b)){
                break;
            }
            for(int j=r-1;j>=l;j--){
                res.push_back(matrix[b-1][j]);
            }
            b = b-1;

            for(int i=b-1;i>=t;i--){
                res.push_back(matrix[i][l]);
            }
            l = l+1;
        }
        return res;
    }
};
