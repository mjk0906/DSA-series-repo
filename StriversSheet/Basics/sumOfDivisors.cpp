
//brute force approach, thought off in mind itself
class Solution {
  public:
    long long sumOfDivisors(long long n) {
        // Code here
        long long ans = 0 ;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                if(i%j==0){
                    ans+=j ;
                }
            }
        }
        return ans ;
    }
};

//more optimal approach using maths
