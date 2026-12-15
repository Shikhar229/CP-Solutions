// #include <bits/stdc++.h>
// using namespace std;
// vector<vector<int>>memo;
// const int mod = 1e9 + 7;

// int dp(vector<vector<int>>&a, int i, int j){
//     int n= a.size();

//     if(i >= n || j >= n){
//         return 0;
//     }

//     if(a[i][j] == 0){
//         memo[i][j] = 0;
//         return 0;
        
//     }

//     if(i == n-1 && j == n-1){
//         return 1;
        
//     }

//     if(memo[i][j] != -1){
//         return memo[i][j];
//     }
    
    
//     memo[i][j] = (dp(a,i,j+1)+dp(a,i+1,j))%mod;

    
//     return memo[i][j];


// }

// int main(){
//     int n;
//     cin >>n;
//     vector<vector<int>>a(n,vector<int>(n));
//     memo.assign(n,vector<int>(n,-1));
//     for(int i= 0; i< n; i++){
//         for(int j = 0; j < n; j++){
//             char ch;
//             cin >> ch;
//             if(ch == '.'){
//                 a[i][j] = 1;

//             }
//             else{
//                 a[i][j] = 0;
//             }
//         }
//     }

//     cout << dp(a,0,0);


// }

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>>memo;

const int mod = 1e9 + 7;

int main(){
    int n;
    cin >> n;
    vector<vector<int>>a(n,vector<int>(n,0));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            char x;
            cin >> x;
            if(x == '.'){
                a[i][j] = 1;
            }
        }

    }
    memo.assign(n,vector<int>(n));
    for(int i = n-1; i >= 0; i--){
        for(int j = n-1; j >= 0; j--){
            if(a[i][j] == 0){
                memo[i][j] = 0;
            }
            else{
                
                if(i == n-1 && j== n-1){
                    memo[i][j] = 1;
                }
                else{
                    int down = 0;
                    int right = 0;
                    if(i+1 <= n-1){
                        down = memo[i+1][j];
                    }
                    if(j+1 <= n-1){
                        right = memo[i][j+1];
                    }
                    memo[i][j] = (down + right)%mod;
                    
                }

            }
        }
    }
    cout << memo[0][0];


}