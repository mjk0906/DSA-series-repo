    class Solution {
      public:
        bool armstrongNumber(int n) {
            // code here
            int num = n ;
            int digits = 0;
            while(num>0){
                digits++ ;
                num/=10 ;
            }
            num = n ;
            int sum = 0 ;
            while(num>0){
                int digit = num%10 ;
                num = num/10 ;
                int power = 1 ;
                for(int i=0;i<digits;i++){
                    power*=digit ;
                }
                sum+= power ;
            }
            return sum==n ;
        }
};
//good easy prob