class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int>lastpos(26,-1);
        int n = s.size();
        for(int i = 0; i < n; i++){
            int idx = s[i]-'a';
            lastpos[idx] = i;
        }
        // for(int i = 0; i < 26; i++){
        //     cout << lastpos[i] << " ";
        // }

        vector<bool>visited(26,false);
        cout << endl;
        stack<char>st;
        
        for(int i = 0; i < n; i++){
            if(visited[s[i]-'a']) continue; 
            
            
            // ab dekhenge delete 
            if(st.empty()){
                st.push(s[i]);
                visited[s[i]-'a'] =true;
            }
            else{
                while(!st.empty() && lastpos[st.top()-'a'] > i && st.top() >s[i]){
                    visited[st.top()-'a'] = false;
                    st.pop();
                    
                }
                st.push(s[i]);
                visited[s[i]-'a'] =true;
            }

            
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();

        }
        reverse(ans.begin(),ans.end());
        return ans;

        
    }
};