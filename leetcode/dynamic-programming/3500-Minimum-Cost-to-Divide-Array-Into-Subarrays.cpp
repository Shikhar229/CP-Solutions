class Solution {
public:
    
    #define ll long long
    vector<ll>dp;
    

    ll solve(vector<int>&nums, vector<int>&cost, vector<ll>&pn,vector<ll>&pc , int i, vector<ll>&suffix,int k){
        int n = nums.size();
        if(i == n){
            return 0;
        }

        if(dp[i] != LLONG_MAX) return dp[i];


        for(int j = i+1;j <= n;j++){
            dp[i]  = min(dp[i], pn[j-1]* (pc[j-1]-  (i>=1 ? pc[i-1]: 0)   )+suffix[i]*k + solve(nums,cost,pn,pc,j,suffix,k));
        }
        return dp[i];
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<ll>pn(n),pc(n);
        pn[0] = nums[0];
        pc[0] = cost[0];
        for(int i = 1; i < n; i++){
            pn[i] = pn[i-1]+nums[i];
            pc[i] = pc[i-1] + cost[i];
        }
        dp.assign(n+1,LLONG_MAX);
        vector<ll>suffix(n);
        suffix[n-1] = cost[n-1];
        for(int i = n-2; i >= 0; i--){
            suffix[i] = suffix[i+1]+ cost[i];
        }
        return solve(nums,cost,pn,pc,0,suffix,k);



        
    }
};