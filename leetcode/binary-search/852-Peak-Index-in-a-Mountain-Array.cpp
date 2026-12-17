class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n = arr.size(), low = 0, high = n - 1;
        while (low <= high) {
            int i = low + (high - low) / 2;
            // Boundary checks
            if (i == 0){
                if(arr[i] > arr[i+1]){
                    return i;

                }
                low = i+1;
                continue;
                
            }

            if (i == n - 1 ){
                if(arr[i-1] > arr[i]){
                    return i;
                }
                high = i-1;
                continue;
            }
               

            if(arr[i] > arr[i-1] && arr[i] > arr[i+1]){
                return i;
            }
            else if(arr[i] < arr[i+1]){
                low =i+1;
            }
            else{
                high = i-1;
            }
        }
       
       return -1;
    }
    
};
