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

vector<vector<int>>memo;
int fn(int i, int sum, int n){
    if(sum == 0){
        return 1;
    }
    if(i > n) return 0;
    if(i > sum ) return 0;

    if(memo[i][sum] != -1) return memo[i][sum];

    int take = fn(i+1,sum-i,n);
    int skip = fn(i+1,sum, n);

    memo[i][sum] = (take + skip)%mod;
    return memo[i][sum];

    
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    
    int sum = (n * (n+1))/2;
    if(sum %2 == 1){
        cout << 0 << endl;
    }
    else{
        memo.assign(n+1,vector<int>(sum/2 +1,-1));
        int x = fn(1, sum/2 , n);
        
        ll inv2 = binpow(2,mod-2);

        ll ans = (1LL * x * inv2)%mod;
        cout << ans << endl;

    }


    return 0;
}