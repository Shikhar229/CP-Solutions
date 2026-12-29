class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        // int left = idx-i
        // int right = idx-j-1
        int n =heights.size();
        stack<int>st;
        vector<int>pse(n,-1);
        for(int i = 0; i < n; i++){
            while(!st.empty() && heights[st.top()]  >= heights[i]){
                st.pop();
            }
            if(!st.empty()){
                pse[i] = st.top();
                  
            }
            st.push(i);
             
        }
        
        // for(int i = 0; i  < n; i++){
        //     cout << pse[i] << " ";
        // }
        // cout << endl;
        while(!st.empty()){
            st.pop();
        }


        vector<int>nse(n,n);
        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && heights[st.top()] >= heights[i]){
                st.pop();
            }
            if(!st.empty()){
                nse[i] = st.top();
            }
            st.push(i);
        }
        // for(int i = 0; i  < n; i++){
        //     cout << nse[i] << " ";
        // }
        // cout << endl;
        // return 0;
        int ans = INT_MIN;

        for(int i = 0; i < n ;i++){
            int left = i-pse[i];
            int right = nse[i]-i-1;
            int width = left + right;
            // cout << "i : " << width << endl;
            ans = max(ans, width*heights[i]);
        }
        return ans;
       


        

        
    }
};