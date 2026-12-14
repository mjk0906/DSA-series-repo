class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans ;
        unordered_map<int,int> mp ;
        for(int x : nums){
            mp[x]++ ;
            if(mp[x] == nums.size()/3 + 1){
                ans.push_back(x) ;
            }
        }
        return ans ;
    }
};

//any other approach, yes the modified Boyer-Moore Algortihm

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans ;
        int c1 = 0 ;
        int c2 = 0 ;
        int candidate1 = 0 ;
        int candidate2 = 0 ;
        for(int x : nums){
            if(x==candidate1){
                c1++;
            }else if(x==candidate2){
                c2++;
            }else if(c1==0){
                candidate1 = x ;
                c1++ ;
            }else if(c2==0){
                candidate2 = x ;
                c2++ ;
            }else{
                c1-- ;
                c2-- ;
            }
        }
        c1 = 0;
        c2 = 0;
        for(int x : nums){
            if(x==candidate1){
                c1++;
            }else if(x==candidate2){
                c2++ ;
            }
        }
        if(c1> nums.size()/3) ans.push_back(candidate1) ;
        if(c2> nums.size()/3) ans.push_back(candidate2) ;
        return ans ;
    }
};

//check once why do we need to loop once again 

// this is because count is not the actual frequency of the elements in the array but it is just the remaining votes for the candidate elements respectively