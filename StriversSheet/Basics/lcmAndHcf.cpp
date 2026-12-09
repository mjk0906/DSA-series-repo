class Solution {
  public:
    vector<int> lcmAndGcd(int a, int b) {
        // code here
        vector<int> ans ;
        long long prod = a*b ;
        while(b!=0){
            int temp = b ;
            b = a%b ;
            a = temp ;
        }
        long long lcm = (prod/a) ;
        ans.push_back(lcm) ;
        ans.push_back(a) ;
        
        return ans ;
    }
};
//important , for hcf we need euclidean algorithm otherwise tc hits