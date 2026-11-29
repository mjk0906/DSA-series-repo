class Solution {
  public:
    void printTillN(int n) {
        // code here
        if(n==1){
            cout<< 1 ;
            return ;
        }
        printTillN(n-1) ;
        cout << " " << n ; //first we will get 1 only, while we backtrack slowly the value of n will increase as we wrote the function call before printing
    }
};
//okay basic one but slight logical