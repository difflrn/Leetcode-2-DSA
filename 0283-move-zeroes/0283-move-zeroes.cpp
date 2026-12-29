class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size() ; 

        // create a pointer to track the non-zero element
        int j = 0 ;


        for ( int i = 0 ; i < n ; i++ ){
            if ( nums[i] != 0 ){ // swap non zero elements to the left side 
                swap( nums[i] , nums[j]) ;
                j++ ;
            }
        }
        return  ;
    }
};

// TC = O(n) ;
// SC = O(1)