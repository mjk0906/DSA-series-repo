class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        int i=0 ;
        vector<vector<int>> ans ;
        while(i<numRows){
            vector<int> row(i+1,1);
            for(int j=1;j<i;j++){
                row[j] = ans[i-1][j]+ ans[i-1][j-1] ;
            }
            ans.push_back(row) ;
            i++ ;
        }
        return ans ;     
    }
};
//easy problem, basic logic