class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size() , n = matrix[0].size() ;
        int st_r = 0 ; int e_r = m-1 ;
        int st_c = 0 ; int e_c = n-1 ;
        vector<int> ans ;
        while (st_r<=e_r && st_c<=e_c) {
            for(int j=st_c ;j<=e_c;j++){
                ans.push_back(matrix[st_r][j]);
            }
            for(int i=st_r+1;i<=e_r;i++){
                ans.push_back(matrix[i][e_c]);
            }
            for(int j=e_c-1;j>=st_c;j--){
                if(st_r == e_r){
                    break ;
                }
                ans.push_back(matrix[e_r][j]);
            }
            for(int i=e_r-1;i>=st_r+1;i--){
                if(st_c == e_c){
                    break ;
                }
                ans.push_back(matrix[i][st_c]);
            }
            st_r++ , e_r-- ,st_c++ ,e_c-- ;
        }
        return ans ;
    }
};

//very good problem yet simple to solve