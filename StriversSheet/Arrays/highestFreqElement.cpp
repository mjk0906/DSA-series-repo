//Boyer-Moore Voting Algorithm
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0 ;
        int count = 0 ;
        for(int x : nums){
            if(count==0){
                candidate = x ;
            }
            
            if(x==candidate){
                count++ ;
            }else{
                count--;
            }
        }
        return candidate ;
    }
};

//Normal way of unordered map usage
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp ;
        for(int x : nums){
            mp[x]++ ;
            if(mp[x]> nums.size()/2){
                return x ;
            }
        }
        return -1 ;
    }
};
