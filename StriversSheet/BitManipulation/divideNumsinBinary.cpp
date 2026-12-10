class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==INT_MIN && divisor==-1){
            return INT_MAX ;
        }
        
        long long A = abs((long long)dividend) ;
        long long B = abs((long long)divisor) ;

        long long ans = 0 ;
        while(A>=B){
            long long temp = B ;
            long long count = 1 ;
            while(A >= (temp<<1)){
                temp<<=1 ;
                count<<=1 ;
            }
            ans += count ;
            A -= temp ;
        }
        if((divisor<0)^(dividend<0)){
            ans = -ans ;
        }
        return ans ;
    }
};

//important problem , repeated subtraction is the base of division but we do it by doubling the divisor instead of repeatedly subtracting the same divisor
//interesting question