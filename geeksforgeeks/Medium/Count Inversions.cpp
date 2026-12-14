class Solution {
  public:
    int merge(vector<int>&arr, int low, int mid, int high){
        
        vector<int>temp;
        int i = low;
        int j = mid+1;
        int inversion = 0;
        while(i <= mid && j <= high){
            if(arr[i] <= arr[j]){
                temp.push_back(arr[i]);
                i++;
            }
            else{
                temp.push_back(arr[j]);
                j++;
                inversion += (mid-i + 1);
            }
        }
        while(i <= mid){
            temp.push_back(arr[i]);
            i++;
            
        }
        while(j <= high){
            temp.push_back(arr[j]);
            j++;
        }
        
        for(int k = 0, j = low; k < (high-low + 1); k++, j++){
            arr[j] = temp[k];
            
        }
        return inversion;
    
    }
    
    int mergesort(vector<int>&arr, int low, int high){
        if(low >= high) return 0;
        int mid = low + (high-low)/2;
        int inv = 0;
        inv += mergesort(arr, low, mid);
        inv += mergesort(arr, mid+1, high);
        inv += merge(arr, low , mid, high);
        return inv;
    }
    int inversionCount(vector<int> &arr) {
        // code here
        // 2 4 1 3 5
        // 1 2 3 4 5
        int n = arr.size();
        return mergesort(arr, 0, n-1);
    }
};