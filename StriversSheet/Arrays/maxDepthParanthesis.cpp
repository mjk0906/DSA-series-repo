class Solution {
public:
    int maxDepth(string s) {
        int maxi = INT_MIN ;
        int curr = 0 ;
        for(char x : s){
            if(x=='('){
                curr++ ;
            }else if(x==')'){
                curr-- ;
            }
            maxi = max(curr,maxi) ;
        }
        return maxi ;
    }
};
//same approach like max subarray sum