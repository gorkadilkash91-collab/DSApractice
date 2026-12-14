class Solution {
public:

  int findidxwinner(int n , int k){
    if(n==1){
        return 0;
    }
    int idx =findidxwinner(n-1, k);
        idx= (idx+ k)%n; // original idx array in original array
       return idx; 
    
   }
    int findTheWinner(int n, int k) {
        int result_idx = findidxwinner(n,k);

        return result_idx +1;
        
    }
};