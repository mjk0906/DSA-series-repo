class Solution {
  public:
    bool checkKthBit(int n, int k) {
        //  code here
        string binary = "" ;
        while(n>0){
            binary+= to_string(n%2) ;
            n/=2 ;
        }
        reverse(binary.begin(),binary.end());
        
        return binary[binary.size()-1-k]== '1' ;
    }
};

//basic problem