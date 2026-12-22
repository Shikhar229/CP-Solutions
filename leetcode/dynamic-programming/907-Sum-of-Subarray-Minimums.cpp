class Solution {
public:
    #define ll long long
    

    vector<int>getnsl(vector<int>&arr, int n){
        stack<int>st;
        vector<int>nsl(n);

        for(int i = 0; i <n; i++){
            if(st.empty()){
                nsl[i] = -1;
            }
            else{
                while(!st.empty() && arr[st.top()] >= arr[i]){
                    st.pop();
                }
                nsl[i] = (st.empty() ? -1 : st.top());

            }
            st.push(i);
        
        }
        return nsl;
    }
    vector<int>getnsr(vector<int>&arr, int n){
        stack<int>st;
        vector<int>nsr(n);
        

        for(int i = n-1; i >= 0; i--){
            if(st.empty()){
                nsr[i] = n;
            }
            else{
                while(!st.empty() && arr[st.top()] > arr[i]){
                    st.pop();
                }
                nsr[i] = (st.empty() ? n : st.top());

            }
            st.push(i);
        
        }
        return nsr;
    }
    int sumSubarrayMins(vector<int>& arr) {
        ll mod = 1e9+7;
        int n= arr.size();
        vector<int>nsr = getnsr(arr,n);
        vector<int>nsl = getnsl(arr,n);
        ll ans = 0;

        for(int i = 0; i < n; i++){
            ll ls = i-nsl[i];
            ll rs = nsr[i]-i;

            ll total = ls*rs;
            ans = (ans + (arr[i]*total))% mod;
            
        }
        return ans;
        
    }
};