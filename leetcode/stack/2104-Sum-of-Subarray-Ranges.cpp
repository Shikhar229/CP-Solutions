class Solution {
public:
     #define ll long long

        vector<int> getnsl(vector<int>& arr, int n) {
            stack<int> st;
            vector<int> nsl(n);

            for (int i = 0; i < n; i++) {
                if (st.empty()) {
                    nsl[i] = -1;
                } else {
                    while (!st.empty() && arr[st.top()] >= arr[i]) {
                        st.pop();
                    }
                    nsl[i] = (st.empty() ? -1 : st.top());
                }
                st.push(i);
            }
            return nsl;
        }


        vector<int> getnsr(vector<int>& arr, int n) {
            stack<int> st;
            vector<int> nsr(n);

            for (int i = n - 1; i >= 0; i--) {
                if (st.empty()) {
                    nsr[i] = n;
                } else {
                    while (!st.empty() && arr[st.top()] > arr[i]) {
                        st.pop();
                    }
                    nsr[i] = (st.empty() ? n : st.top());
                }
                st.push(i);
            }
            return nsr;
        }

        vector<int> getngr(vector<int>& arr, int n) {
            stack<int> st;
            vector<int> nsr(n);

            for (int i = n - 1; i >= 0; i--) {
                if (st.empty()) {
                    nsr[i] = n;
                } else {
                    while (!st.empty() && arr[st.top()] <= arr[i]) {
                        st.pop();
                    }
                    nsr[i] = (st.empty() ? n : st.top());
                }
                st.push(i);
            }
            return nsr;
        }
        vector<int> getngl(vector<int>& arr, int n) {
            stack<int> st;
            vector<int> nsr(n);

            for (int i = 0; i < n; i++) {
                if (st.empty()) {
                    nsr[i] = -1;
                } else {
                    while (!st.empty() && arr[st.top()] < arr[i]) {
                        st.pop();
                    }
                    nsr[i] = (st.empty() ? -1 : st.top());
                }
                st.push(i);
            }
            return nsr;
        }
        
        


    long long subArrayRanges(vector<int>& nums) {
        int n= nums.size();
        vector<int>nsr = getnsr(nums,n);
        vector<int>nsl = getnsl(nums,n);
        ll mini= 0;

        for(int i = 0; i < n; i++){
            ll ls = i-nsl[i];
            ll rs = nsr[i]-i;

            ll total = ls*rs;
            mini = (mini + (nums[i]*total));
            
        }


        vector<int>ngr = getngr(nums,n);
        vector<int>ngl = getngl(nums,n);

        ll maxi = 0;

        for(int i = 0; i < n; i++){
            ll ls = i-ngl[i];
            ll rs = ngr[i]-i;

            ll total = ls*rs;
            maxi = (maxi+ (nums[i]*total));
            
        }
        return maxi-mini;
    }
};