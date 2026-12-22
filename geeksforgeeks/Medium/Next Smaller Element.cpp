class Solution {
  public:
    vector<int>getNSR(vector<int>&arr, int n){
        stack<int>st;
        vector<int>vec(n);
        for(int i = n-1; i >= 0 ; i--){
            if(st.empty()){
                vec[i] = -1;
            }
            else{
                while(!st.empty()&& arr[st.top()]>= arr[i]){
                    st.pop();
                }
                vec[i] = (st.empty() ? -1 : st.top());
                
            }
            st.push(i);
        }
        return vec;
    }
    vector<int> nextSmallerEle(vector<int>& arr) {
        //  code here
        int n= arr.size();
        vector<int>NSR = getNSR(arr,n);
        // for(int i = 0; i < n; i++){
        //     cout << NSR[i] << " ";
        // }
        // cout << endl;
        vector<int>ans(n);
        for(int i = 0; i <n; i++){
            if(NSR[i] == -1){
                ans[i] = -1;
            }
            else{
                ans[i] = arr[NSR[i]];
            }
        }
        return ans;
        
        
    }
};