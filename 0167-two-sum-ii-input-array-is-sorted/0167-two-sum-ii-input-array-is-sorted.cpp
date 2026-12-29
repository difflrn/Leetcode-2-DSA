class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size() ;
        
        // created two pointer 
        int i = 0 ;
        int j = n -1 ;
        
        // comapring the pair of elemnts with index value i & j.
        while ( i<j){
            // calculate sum with index value i&j
            int sum = numbers[i]+numbers[j]  ;
             
            //if sum is less  than target then increament the index i ;
            if ( sum < target ){
                i++ ;
            }

            //if sum is greater  than target then decreament the index j ;

            else if ( sum > target ){
                j-- ;
            }

            // if target and sum becomes equal the return the index i & j .
            else if ( target == sum ){
                return {i+1,j+1} ;
            }
        }

        return {} ;
    }
};

// TC = O(n) ;
// SC = O(1) ;


// Question itself has given that numbers array is sorted that why i used two pointer .