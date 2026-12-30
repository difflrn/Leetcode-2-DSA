class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size() ;
        // create two pointer 
        int l = 0 ;
        int r = n - 1 ;

        // returnable variable 
        int ans  = 0 ;

        //  Apply two pointer 
        while ( l < r ) {
            int w= r-l  ; // calculate  width 
            int h = min ( height[l] , height[r] ); // calculate height (keep the maximum height`s pole )
            int area =  w * h ; // calculate local area 
            ans = max( ans , area ); // store maximum area 

            //keep the maximum height and move lesser one in search of larger height 
            if (  height[l] > height[r] ){
                r-- ; // 
            }
            else{
                l++ ;
            }
        }
        return ans ;
    }
};