class Solution {
  public:
    int longestConsecutive(vector<int>& arr) {
        // code here
        sort(arr.begin(),arr.end());
        int ans = 1 ;
        int count = 1 ;
        for(int i=0;i<arr.size()-1;i++){
            if(arr[i+1]==arr[i]){
                continue ;
            }
            if(arr[i]+1 == arr[i+1]){
                count++ ;
            }else{
                count = 1 ;
            }
            ans = max(count,ans) ;
        }
        return ans ;
    }
};

//easy problem only but very good to solve, own idea 