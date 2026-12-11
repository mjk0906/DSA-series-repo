class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0 ;
        for(int i=0;i<nums.size();i++){
            ans = ans ^ nums[i] ;
        }
        return ans ;
    }
};

//repeated XOR operator, whole XOR of all elements will leave only that element which has not repeated twice

//use of XOR operator