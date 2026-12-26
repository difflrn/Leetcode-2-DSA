class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int duplicate = 0 ;   // to store the duplicate value
        int missing = 0 ;     // to store the missing value at duplicate index 
        vector<int> freq ( nums.size()+1 , 0) ;

        // traversing each index and comparing the nums[i] 
        for ( int i = 0 ; i < nums.size() ; i++ ){
            freq[nums[i]]++ ;
        }

        for ( int i = 1  ; i <= nums.size() ; i++ ){
            if ( freq[i ]==2 ){
                duplicate = i;
            }

            if( freq[i]== 0 ){
                missing = i;
            }
        }
        return { duplicate, missing } ;
    }
};