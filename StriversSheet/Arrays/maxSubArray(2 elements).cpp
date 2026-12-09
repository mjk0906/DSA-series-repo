class Solution {
  public:
    int maxSum(vector<int> &nums) {
        // code here
        int maxSum = INT_MIN ;
        for(int i=0;i<nums.size()-1;i++){
            
            maxSum = max(maxSum,nums[i]+nums[i+1]) ; //maxSum storage u have to do right
        }
        return maxSum ;
    }
};

//very interesting problem, u donot need to solve the whole problem. just find the maxSum of 2-2 elemental subarrays