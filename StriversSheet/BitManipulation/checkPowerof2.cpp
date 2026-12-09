class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n>0 && (n&(n-1))==0 ;
    }
};
//very imp logic, and operator, proper brackets are needed  