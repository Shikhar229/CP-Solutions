class Solution {
public:
    void merge(vector<pair<int,int>>&ans, int low, int mid , int high, vector<int>&a){

        vector<pair<int,int>>temp;
        int i;
        int j = mid+1;

        int count = 0;

        for(i = low ; i <= mid; i++){

            while(j <= high && ans[j].first < ans[i].first){
                
                j++;
            }
            int index = ans[i].second;
            a[index] += (j-(mid+1));
        
        }
        i = low;
        j = mid+1;

        while(i <= mid && j  <= high){
            if(ans[i].first <= ans[j].first){
                temp.push_back(ans[i]);
                i++;
            }
            else{
                temp.push_back(ans[j]);
                j++;
            }

        }

        while(i <= mid){
            temp.push_back(ans[i]);
            i++;
        }

        while(j <= high){
            temp.push_back(ans[j]);
            j++;
        }

        for(int k = 0; k < temp.size(); k++){
            ans[k+ low] = temp[k];
        }

        
    }
    void mergesort(vector<pair<int,int>>&ans, int low , int high,vector<int>&a){
        if(low >= high) return;
        int mid = low + (high - low )/2 ;
        mergesort(ans, low, mid,a);
        mergesort(ans, mid+1, high,a);
        merge(ans, low, mid ,high,a);
    }
    vector<int> countSmaller(vector<int>& nums) {
        // make pair with with nums[i] to its original index 
        // inversion counting then modify the index 
        int n= nums.size();
        vector<int>a(n,0);
        vector<pair<int,int>>ans(n);
        for(int i = 0; i  < n; i++){
            ans[i].first = nums[i];
            ans[i].second = i;
        }

        mergesort(ans,0,n-1,a);
        return a;
        
    }
};