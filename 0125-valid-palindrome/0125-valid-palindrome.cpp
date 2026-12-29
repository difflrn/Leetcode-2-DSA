class Solution {
public:
    bool isPalindrome(string s) {
        string temp ="" ;
        for ( auto ch : s ) {
            if (( ch >= 65 && ch <= 90  ) || 
                ( ch >= 97 && ch <= 122 ) || 
                ( ch >= 48 && ch <= 57  )    ){
               ch = tolower(ch) ;
                temp.push_back(ch) ;
            }
            
        }

        int n = temp.size() ;

        int i = 0 ; 
        int j = n-1 ;

        while ( i<j ){
           
            if(temp[i] != temp[j] ){
                return false ;
            }
            else{
                i++ ;
                j-- ;
            }
        }
        return true ;
    }
};