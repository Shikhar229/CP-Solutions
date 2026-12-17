class Solution {
public:
    #define ll long long
    int mySqrt(int x) {
        if(x== 0||x == 1) return x;

        ll low = 1;
        ll high = x;
        ll ans = -1;
        while(low <= high){
            ll mid = low + (high-low)/2;
            if(1LL * mid * mid > x){
                high = mid-1;
            }
            else{
                ans = mid;
                low = mid+1;
            }

        }
        return ans ;
        
    }
};