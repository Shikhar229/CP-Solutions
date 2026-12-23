class Solution {
public:
    #define ll long long

    vector<int> getnsl(vector<int>&strength){
        int n= strength.size();

        vector<int>nsl(n,-1);
        stack<int>st;
        for(int i= 0; i < n; i++){
            while(!st.empty()&& strength[st.top()] > strength[i]){
                st.pop();
            }
            if(!st.empty()){
                nsl[i] = st.top();
            }
            st.push(i);
        }
        return nsl;
    }

    vector<int> getnsr(vector<int>&strength){
        int n= strength.size();

        vector<int>nsr(n,n);
        stack<int>st;
        for(int i= n-1; i>= 0; i--){
            while(!st.empty()&& strength[st.top()] >= strength[i]){
                st.pop();
            }
            if(!st.empty()){
                nsr[i] = st.top();
            }
            st.push(i);
        }
        return nsr;

    }

    
    int totalStrength(vector<int>& strength) 
    {
        int mod = 1e9+7;

        vector<int>nsl = getnsl(strength);
        vector<int>nsr = getnsr(strength);
        int n = strength.size();
        vector<ll>prefix(n,0);
        prefix[0] = strength[0];
        for(int i= 1; i < n; i++){
            prefix[i] = (prefix[i-1] + strength[i])%mod;
        }

        vector<ll>p2(n,0);
        p2[0] = prefix[0];
        for(int i=1 ; i<n; i++){
            p2[i] = (p2[i-1] + prefix[i])%mod;
        }

        ll ans  = 0;

        auto get = [&](int idx) -> ll {
            return idx < 0 ? 0LL : p2[idx];
        };
        


        for(int i= 0; i <n; i++){
            int left = i-nsl[i];
            int right = nsr[i]-i;

            ll A = (get(nsr[i]-1) -get(i-1)+mod)%mod;
            ll B = (get(i-1)-get(nsl[i]-1)+mod)%mod;
            ll total = (left * A - right*B+mod)%mod;
            total = (total + mod)%mod;
            ll contri = (strength[i] *1LL* total)%mod;
            ans = (ans + contri)%mod;
            


        }
        return ans%mod;

        
    }
};