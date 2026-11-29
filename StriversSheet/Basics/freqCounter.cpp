class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        // code here
        vector<int> freq(arr.size(),0);
        for(int i=0;i<arr.size();i++){
            freq[arr[i]-1]++ ;
        }
        return freq ;
    }
};
//important