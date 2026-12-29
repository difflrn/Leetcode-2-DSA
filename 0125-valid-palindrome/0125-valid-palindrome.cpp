class Solution {
public:
    bool isPalindrome(string s) {
        //  creating a tempoarry string to store only alphanumeric characters and convert them to lowercase ( number unchanged rhega tolower function me )
        string temp ="" ;

        // traverse each characters and check whaether they are in range or not 
        for ( auto ch : s ) {
            if (( ch >= 65 && ch <= 90  ) ||  // condition to check the range for alphanumeric characters 
                ( ch >= 97 && ch <= 122 ) || 
                ( ch >= 48 && ch <= 57  )    ){
               ch = tolower(ch) ; // coonvert into lowercase 
                temp.push_back(ch) ; // add into temp string
            }
            
        }

        int n = temp.size() ;
        
        // apply two pointer 
        int i = 0 ; 
        int j = n-1 ;

        while ( i<j ){
           // if both characters are not equal then return false 
            if(temp[i] != temp[j] ){
                return false ;
            }
            else{// if bith characters are same then increment lower pointer and decrement upper pointer 
                i++ ;
                j-- ;
            }
        }
        return true ;
    }
};