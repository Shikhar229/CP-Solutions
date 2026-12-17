#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1e9 + 7;
const ll INF = 1000000000000000000LL;

ll binpow(ll a, ll b) {
    ll ans = 1;

    while (b > 0) {
        if (b & 1)
            ans = (ans * a) % mod;

        a = (a * a) % mod;
        b >>= 1;
    }

    return ans;
}

bool isPrime(ll n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (ll i = 3; i <= n / i; i += 2) {
        if (n % i == 0)
            return false;
    }

    return true;
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   
    int  n,x;
    cin >> n >> x;
    vector<int>c(n);
    for(auto & it: c) cin>> it;
    vector<int>dp(x+1,1e9);
    dp[0] = 0;
    for(int i= 1; i <= x; i++){
        for(int j = 0; j <n; j++){
            if(c[j] <= i){
                dp[i] = min(dp[i],dp[i-c[j]]+1);
            }
        }
    }

    if(dp[x] != 1e9) cout << dp[x];
    else cout << -1 ;

    return 0;
}