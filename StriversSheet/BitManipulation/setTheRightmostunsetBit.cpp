class Solution {
  public:
    int setBit(int n) {
        // code here
        int num = n ;
        string binary="";
        while(n>0){
            int rem = n%2 ;
            n/=2 ;
            binary+= to_string(rem) ;
        }
        reverse(binary.begin(),binary.end()) ;
        int i = binary.size()-1 ;
        bool changed = false ;
        while(i>=0){
            if(binary[i]=='0'){
                binary[i]='1' ;
                changed = true ;
                break ;
            }
            i-- ;
        }
        if(!changed){
            binary += '1' ;
        }
        int ans = 0 ;
        for(int j=0;j<binary.size();j++){
            int power = binary.size()-j-1 ;
            int mult = 1 ;
            while(power>0){
                mult*=2 ;
                power-- ;
            }
            ans+= (binary[j]-'0') *mult ;
        }
        return ans ;
    }
};
//important problem, full logic on own itself 

//butt waittt we have a lot better approach, use the bitwise OR operator
class Solution {
  public:
    int setBit(int n) {
        // code here
        return n | (n+1) ;
    }
};
//simple khallaas