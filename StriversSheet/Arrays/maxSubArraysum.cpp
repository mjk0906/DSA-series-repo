class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = 0 ;
        int maxSum = INT_MIN ;
        for(int i=0;i<nums.size();i++){
            currentSum = max(currentSum+nums[i],nums[i]); //basically start a new subarray if the sum is small than current element(no point of adding)
            maxSum = max(currentSum,maxSum) ; //maxSum storage u have to do right
        }
        return maxSum ;
    }
}; //this is Kadane's Algorithm

//very important Algo and very simple asw