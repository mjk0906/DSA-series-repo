class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<bool>> isSwap(matrix.size(),vector<bool>(matrix[0].size(),false)) ;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(!isSwap[i][j]){
                    swap(matrix[i][j],matrix[j][i]);
                    isSwap[i][j] = true ;
                    isSwap[j][i] = true ;
                }
            }
        }
        for(int i=0;i<matrix.size();i++){
            reverse(matrix[i].begin(),matrix[i].end()) ;
        }
    }
};
//easy problem and simple logic, do the transpose and then reverse each row of the matrix
//isSwap matrix is not at all needed only we can use j=i+1 logic for each row to do the transpose

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        for(int i=0;i<matrix.size();i++){
            for(int j=i+1;j<matrix[0].size();j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int i=0;i<matrix.size();i++){
            reverse(matrix[i].begin(),matrix[i].end()) ;
        }
    }
};