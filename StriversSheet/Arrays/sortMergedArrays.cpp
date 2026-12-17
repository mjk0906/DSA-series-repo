class Solution {
public:
    void merge(vector<int>& A, int m, vector<int>& B, int n) {
        int i = m-1 , j = n-1 ;
        int idx = m+n-1 ;
        while (i>=0 && j>=0){

            if (A[i]>=B[j]){
                A[idx] = A[i] ;
                idx-- , i-- ;
            }
            else {
                A[idx] = B[j] ;
                idx-- , j-- ;
            }
        }
        while (j>=0){
            A[idx] = B[j] ;
            j-- , idx-- ;
        }
    }
};
//task is we have to solve without using any extra space other than provided, vector A is already of the size m+n with the empty spaces filled with 0s
//as 0s are at the end , come from back, no overwriting of elements and no extra space

//the same problem has a different solution in gfg, for the gfg problem we have to use the gap method to solve it
//this is it 

class Solution {
  public:
    void mergeArrays(vector<int>& a, vector<int>& b) {
        // code here
        int n = a.size();
        int m = b.size();
        int length = m+n ;
        int gap = (length+1)/2 ;
        while(gap>0){
            int left = 0 ;
            int right = left+gap ;
            while(right<length){
                if(left<n && right<n){
                    if(a[left]>a[right]){
                        swap(a[left],a[right]);
                    }
                }
                else if(left < n && right>=n){
                    if(a[left]>b[right-n]){
                        swap(a[left],b[right-n]);
                    }
                }
                else{
                    if(b[left-n]>b[right-n]){
                        swap(b[left-n],b[right-n]);
                    }
                }
                left++ ;
                right++ ; //already established the interval intitially itself, so just ++ is enough
            }
            if(gap==1){
                gap=0 ;
            }else{
                gap = (gap+1)/2;
            }
        }
        
    }
};
//note the problem 
//the TC would be (m+n)log(m+n) for the gap approach, found it on own

//so good to solve these type of questions

//solve both the versions, GFG and leetcode; leetcode one is easier one but GFG needs greater understanding