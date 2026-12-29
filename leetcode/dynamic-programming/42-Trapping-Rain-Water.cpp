class Solution {
public:
    
    int trap(vector<int>& height) {
        int n= height.size();
        vector<int>prefix(n,INT_MIN),suffix(n,INT_MIN);
   
        for(int i = 1; i < n; i++){
            prefix[i] = max(prefix[i-1] ,height[i-1]);
        }
        for(int i= n-2; i >= 0; i--){
            suffix[i] = max(suffix[i+1],height[i+1]);
        }
        // for(int i = 1; i < n-1; i++){
        //     cout << "i: "<<i <<  "  " <<prefix[i] <<  " "<< suffix[i] << endl;

        // }
        // return 0;
        int ans = 0;
        for(int i = 1; i < n-1 ;i++){
            int h = min(prefix[i],suffix[i]);
            if(h > height[i]){
                ans += (h-height[i]);
            }
        }
        return ans;
        
        


        
    }
};