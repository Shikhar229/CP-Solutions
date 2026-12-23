class Solution {
public:
    #define ll long long
    vector<int> getpse(vector<int>&nums, int n ){

        vector<int>pse(n,-1);
        
        stack<int>st;
        for(int i = 0; i < n; i++){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(!st.empty()){
                pse[i] = st.top();
            }

            st.push(i);

        }
        return pse;


    }

    vector<int> getnse(vector<int>&nums, int n){
        stack<int>st;
        vector<int>nse(n,n);

      
        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(!st.empty()){
                nse[i] = st.top();
            }

            st.push(i);

        }
        return nse;
        
    }


    int maxSumMinProduct(vector<int>& nums) {
        int n= nums.size();
        ll mod = 1e9+7;

        vector<int>pse = getpse(nums,n);
        vector<int>nse = getnse(nums,n);

        ll ans = INT_MIN;

        vector<ll>prefix(n,0);
        prefix[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }

        for(int i= 0; i <n; i++){
            ll second = (pse[i] == -1?  0: prefix[pse[i]]);
            ll first = prefix[nse[i]-1];
            ll sum = first-second;
            ll contri  = (1LL * sum * nums[i]);
            ans = max(ans,contri);
            
        }
        return ans%mod;






        
    }
};