class Solution {
public:
    #define ll long long
    int bulbSwitch(int n) {
        // if(n == 1) return 1;
        ll i = 1;
        int count = 0;
        while(i*i <= n){
            count++;
            i++;

        }
        return count;
        
    }
};