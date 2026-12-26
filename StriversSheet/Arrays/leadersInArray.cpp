class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        // code here
        vector<int> ans ;
        int greatest = INT_MIN ;
        for(int i=arr.size()-1;i>=0;i--){
            if(arr[i]>=greatest){
                ans.push_back(arr[i]);
            }
            greatest = max(greatest,arr[i]);
        }
        reverse(ans.begin(),ans.end());
        return ans ;
    }
};
//own solved, easy