#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n,x;
    cin >> n >> x;
    vector<int>price(n),pages(n);
    for(int i = 0; i< n; i++){
        cin >> price[i];
    }
    for(int i = 0; i < n; i++){
        cin >> pages[i];
    }
    vector<int>curr(x+1);
    vector<int>next(x+1);
    vector<int>dp(n+1,0);
    for(int i = n-1; i>= 0; i--){
        for(int b = 0; b <= x; b++){
            int pick = 0,skip = 0;

            if(b >= price[i]){
                pick = pages[i] + next[b-price[i]];
            }
            skip = next[b];
            curr[b] = max(pick,skip); 

        }
        next = curr;
        
    }
    cout << next[x] << endl;   

}