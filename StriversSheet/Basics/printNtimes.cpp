class Solution {
  public:
    void printGfg(int n) {
        // code here
        if(n==0){
            return ;
        }
        printGfg(n-1) ;
        cout<< "GFG" << " " ;
    }
};
//basic but ok