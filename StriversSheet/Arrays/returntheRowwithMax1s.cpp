class Solution {
  public:
    int rowWithMax1s(vector<vector<int>> &arr) {
        // code here
        int ans = 0 ;
        int index = -1 ;
        for(int i=0;i<arr.size();i++){
            int count = 0 ;
            for(int j=0;j<arr[i].size();j++){
                if(arr[i][j]==1){
                    count++ ;
                }
            }
            int prevAns = ans ;
            ans = max(ans,count) ;
            if(prevAns!=ans){
                index = i ;
            }
        }
        return index ;
    }
};
//solved fully on own, crazy shit man