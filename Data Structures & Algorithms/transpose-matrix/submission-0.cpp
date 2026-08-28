class Solution {
public:

    vector<vector<int>> transpose(vector<vector<int>>& matrix) {

        int rows=matrix.size();
        int cols=matrix[0].size();

        vector<vector<int>>mat(cols,vector<int>(rows));
        
        for(int i=0;i<rows;i++)
        {
            for(int j=0;j<cols;j++)
            {
                mat[j][i]=matrix[i][j];
            }
        }

        return mat;
    }
};

/*
    [1,0,5]
    [2,4,3]
    [1,3,6]

    i goes from 0 to n 
    i=0
    j=0,1,2
    i=1
    j=0,1
    i=2
    j=0
*/