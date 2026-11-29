class Solution {    
public:
    int helper(vector<int>& nums,int st,int end){
        vector<int> dp(nums.size()-1);

        dp[0] = nums[st];
        dp[1] = max(nums[st],nums[st+1]);

        for(int i=st+2,j=2 ; i<=end ;i++,j++){
            dp[j] = max(dp[j-1],dp[j-2]+nums[i]);
        }
        return dp[nums.size()-2] ;
    }
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0] ;
        }
        if(nums.size()==2){ //otherwise we cannot solve these cases as st+1 would be out of bound
            return max(nums[0],nums[1]) ;
        }
        return max(helper(nums,0,nums.size()-2),helper(nums,1,nums.size()-1)) ; //as circular is allowed
    }
};
//important problem, note that u solve dp hardcorely afterwards

//also can use space optimisation like this
class Solution {    
public:
    int helper(vector<int>& nums,int st,int end){

        int prev2 = nums[st];
        int prev1 = max(nums[st],nums[st+1]);
        int result = prev1 ;

        for(int i=st+2,j=2 ; i<=end ;i++,j++){
            result = max(prev1,prev2+nums[i]);
            prev2 = prev1 ;
            prev1 = result ;
        }
        return result ;
    }
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0] ;
        }
        if(nums.size()==2){ //otherwise we cannot solve these cases as st+1 would be out of bound
            return max(nums[0],nums[1]) ;
        }
        return max(helper(nums,0,nums.size()-2),helper(nums,1,nums.size()-1)) ; //as circular is allowed
    }
};