class Solution {
public:
    #define ll long long
    long long appealSum(string s) {
        int n= s.size();
        vector<int>last(26,-1);

        ll ans = 0;
        for(int i = 0; i < n; i++){
            int idx = s[i]-'a';
            //I got the index where to store it's last occurence
            // I will update here
            int left = (i-last[idx]);
            int right = (n-i);

            ans += (left*1LL *right);

            //update 
            last[idx] = i;
            
        }
        return ans;

        
        

        
        
        
    }
};