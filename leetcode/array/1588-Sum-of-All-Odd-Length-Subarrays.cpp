class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int ans = 0;
        int n= arr.size();
        for(int i = 0; i < n ; i++){
            //left -> i+1
            //right -> n-i
            int left = i+1;
            int right = n-i;
            int total = left * right +1;
            ans += (arr[i]* (total/2));

        }
        return ans;
    
        
    }
};