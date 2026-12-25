class Solution {
public:
    void nextPermutation(vector<int>& A) {
        //find the pivot, if -1 reverse whole array, cyclic lexographic 
        int n = A.size() ;
        int pivot = -1 ;
        for(int i=n-2;i>=0;i--){
            if(A[i+1]>A[i]){
                pivot = i ;
                break ;
            }
        }
        if(pivot == -1){
            reverse(A.begin(),A.end());
            return ;
        }
        // swap the pivot with the correct element(first greater element than pivot from right) to the right of pivot the order is descending order so thats the logic here 
        for(int i=n-1 ;i>pivot ;i--){
            if(A[i]>A[pivot]){
                swap(A[i],A[pivot]);
                break ;
            }
        }
        //now reverse what ever array is present to the right of pivot index , not element(we need to worry about index only)
        int i = pivot+1 ;
        int j = n-1 ;
        while(i<=j){
            swap(A[i],A[j]);
            i++ ;
            j-- ;
        }
    }
};
//enjoy , good and hard logical problem 