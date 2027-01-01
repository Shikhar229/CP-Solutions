// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i= 1, j = n;
        int call = 0;

        while(i <= j){
            int mid = i + (j-i)/2;
            call++;
            if(isBadVersion(mid)){
                j =  mid-1;
            }
            else{
                i = mid+1;
            }
            
        }
        return i;
         
    }
};