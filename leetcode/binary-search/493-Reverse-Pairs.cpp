class Solution {
public:
    long long merge(vector<int>&arr, int low, int mid, int high){
        
        vector<int>temp;
        int i = low;
        int j = mid+1;
        long long inversion = 0;

        for(int st = low ;st <= mid; st++){
            while(j <= high && (long long)arr[st] >2LL* arr[j]){
                j++;
            }
            inversion += (j - (mid + 1));
        }
        i = low;
        j = mid+1;
        while(i <= mid && j <= high){
            if(arr[i] <= arr[j]){
                temp.push_back(arr[i]);
                i++;
            }
            else{
                temp.push_back(arr[j]);
                j++;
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
    
    long long mergesort(vector<int>&arr, int low, int high){
        if(low >= high) return 0;
        int mid = low + (high-low)/2;
        long long inv = 0;
        inv += mergesort(arr, low, mid);
        inv += mergesort(arr, mid+1, high);
        inv += merge(arr, low , mid, high);
        return inv;
    }

    int reversePairs(vector<int>& nums) {
        int n= nums.size();
        return (int)mergesort(nums, 0, n-1);
              
    }
};