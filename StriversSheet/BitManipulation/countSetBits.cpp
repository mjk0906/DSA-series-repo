// Brian Kernighan’s Algorithm
class Solution {
  public:
    int countSetBits(int n) {
        // code here
        int ans = 0 ;
        for(int i=1;i<=n;i++){
            int x = i ;
            while(x>0){
                x = x & (x-1) ;
                ans++ ;
            }
        }
        return ans ;
    }
};
//every and operation with n-1 removes one rightmost set 1, this algo is called Brian Kernighan's Algo
//this will give TLE in gfg problem, so use this

//mathematical and better approach, higher logic 

class Solution {
  public:
    int countSetBits(int n) {
        // code here
        long long ans = 0 ;
        long long total = n+1 ; //include 0 also no loss no gain, but makes calc easier
        for(int bit=1;bit<=n;bit*=2){
            long long cycle = 2*bit ;
            ans += (total/cycle)*bit ;
            long long rem = total%cycle ;
            
            if(rem>bit){
                ans += (rem-bit) ;
            }
        }
        return int(ans) ;
    }
};