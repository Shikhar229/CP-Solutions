class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n= nums.size();
        vector<int>diff;
        for(int i = 0; i< n-1; i++){
            diff.push_back(nums[i]-nums[i+1]);
        }
        vector<int>prefix(n-1,1),suffix(n-1,1);
        for(int i =1 ; i < n-1; i++){
            if(diff[i] == diff[i-1]){
                prefix[i] = prefix[i-1]+1;
            }
        }
        for(int i = n-3; i >= 0; i--){
            if(diff[i] == diff[i+1]){
                suffix[i] = suffix[i+1]+1;
            }
        }
        int ans = 0;
        for(int i = 0; i < n-1; i++){
            ans = max(ans,prefix[i]+1);

        }
        

        for(int i = 1 ; i < n-1; i++){
            int diff = nums[i+1] - nums[i-1];

            
            if(diff%2 ==0){
                int half = diff/2;
                int left = 0;
                int right = 0;
                if(i>= 2 && nums[i-1]-nums[i-2] == half){
                    left = prefix[i-2];
                    

                }
                if(i+2 <n && nums[i+2]-nums[i+1] == half){
                    right = suffix[i+1];
                    
                }
                ans = max(ans, left + right + 3);

            }
            if(i>=2){
                ans = max(ans,prefix[i-2]+2);
            }
            
            if(i+2 < n){
                ans = max(ans, suffix[i+1]+2);
            }
            
        }
        ans = max(ans,prefix[n-3]+2);
        ans = max(ans, suffix[1]+2);
        return ans;


    }
};