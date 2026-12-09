class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        bool firstRow = false ;
        bool firstCol = false ;
        for(int i=0;i<matrix.size();i++){
            if(matrix[i][0]==0){
                firstCol = true ;
            }
        }
        for(int i=0;i<matrix[0].size();i++){
            if(matrix[0][i]==0){
                firstRow = true ;
            }
        }
        for(int i=1;i<matrix.size();i++){
            for(int j=1;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    matrix[i][0] = 0 ;
                    matrix[0][j] = 0 ;
                }
            }
        }
        for(int i=1;i<matrix.size();i++){
            for(int j=1;j<matrix[0].size();j++){
                if(matrix[i][0]==0 || matrix[0][j]==0){
                    matrix[i][j] = 0 ;
                }
            }
        }
        if(firstRow){
            for(int i=0;i<matrix[0].size();i++){
                matrix[0][i] = 0 ;
            }
        }
        if(firstCol){
            for(int i=0;i<matrix.size();i++){
                matrix[i][0] = 0 ;
            }
        }
    }
};
//do not change anything in the firstrow and firstcol of the matrix, we have stored the status of those, we have to modify them later, start from i=1 and j=1 only when u modify the array

//very important space optimisation logic, to use the matrix itself for markers