class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        int i= 0, j= 0, m= pushed.size(), n= popped.size();
        stack<int>st;
        while(i < m && j < n){
            if(st.empty()){
                if(pushed[i] == popped[j]){
                    i++,j++;
                }
                else{
                    st.push(pushed[i]);
                    i++;
                }
                continue;
                
            }
            if(st.top() == popped[j]){
                st.pop();
                j++;
            }
            else{
                // equal nahi hai to 
                if(pushed[i] == popped[j]){
                    i++,j++;
                }
                else{
                    st.push(pushed[i]);
                    i++;
                }

            }
        }
        if(j == n){
            cout << "here\n";
            return true;
        }
        else{
            while(j < n){
                if(st.top() == popped[j]){
                    st.pop();
                    j++;
                }
                else{
                    return false;
                }
            }
            if(j == n){
                return true;
            }

        }
        return false;

    
        
        
    }
};