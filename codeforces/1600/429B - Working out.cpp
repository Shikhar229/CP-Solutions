#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1e9 + 7;
const ll INF = 1000000000000000000LL;



// ----Binary exponentiation---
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

// ------Sieve & Primes Computation-----
const int MAXA =2000005;
vector<bool>isPrime;
vector<int>prime;

void sieve() {
	isPrime.assign(MAXA, true);
	if(MAXA >= 0) {
		isPrime[0] = false;

	}
	if(MAXA >=1 ) {
		isPrime[1] = false;
	}
	for(int i = 2 ; i*i< MAXA ; i++) {
		if(isPrime[i]) {
			for(int j  = i*i ; j <MAXA ; j+= i) {
				isPrime[j] = false;
			}
		}
	}

    for(int i = 0; i< MAXA ; i++){
        if(isPrime[i]){
            prime.push_back(i);
        }
    }

}

// -------GCD -------
int gcd (int a, int b) {
    if (b == 0)
        return a;
    else
        return gcd (b, a % b);
}

// --------- ncr ------
ll ncr(ll n, ll r) {
    if (r > n - r)
        r = n - r;

    ll ans = 1;

    for (ll i = 1; i <= r; i++) {
        ans = ans * (n - i + 1) / i;
    }

    return ans;
}

// -------- Prime Check ----
bool checkPrime(ll n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (ll i = 3; i <= n / i; i += 2) {
        if (n % i == 0)
            return false;
    }

    return true;
}

// Expected Complexity : -




// O(n) or O(nlogn) ->     think of-> sorting
                                // ->monotonocity(binary search)
                                // ->priority queue
// --------------------------/



// Observation : 


// Hypothesis


// Conclusion





// -----solve-----
void solve() {
    int n,m;
    cin>> n >> m;
    vector<vector<ll>>grid(n+2,vector<ll>(m+2)),dp1(n+2,vector<ll>(m+2,0)),dp2(n+2,vector<ll>(m+2,0)),dp3(n+2,vector<ll>(m+2,0)),dp4(n+2,vector<ll>(m+2,0));
    //dp1 -> top left
    //dp2 -> top right
    //dp3 -> bottom left
    //dp4 -> bottom right

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m;  j++){
            cin >> grid[i][j];
        }
    }

    //dp1[i][j] -> should tell 
    for(int i = 1; i <= n; i++){
        for(int j= 1; j <= m; j++){
            dp1[i][j] = max(dp1[i-1][j],dp1[i][j-1])+grid[i][j];
        }
    }
    //dp2
    for(int i = 1; i <= n; i++){
        for(int j = m; j >= 1;j--){
            dp2[i][j] = max(dp2[i][j+1],dp2[i-1][j])+grid[i][j];
        }
    }
    //dp3
    for(int i =n; i >=1; i--){
        for(int j = 1; j <=m;j++){
            dp3[i][j] = max(dp3[i][j-1],dp3[i+1][j])+grid[i][j];
        }
    }

    //dp4
    for(int i =n; i >=1; i--){
        for(int j = m; j >= 1;j--){
            dp4[i][j] = max(dp4[i][j+1],dp4[i+1][j])+grid[i][j];
        }
    }
    ll maxi =INT_MIN;
    for(int i =2  ; i < n; i++){
        for(int j = 2; j < m; j++){
            ll ans1 = dp1[i-1][j] + dp4[i+1][j] + dp3[i][j-1]+ dp2[i][j+1];
            ll ans2 = dp1[i][j-1]+ dp4[i][j+1] + dp3[i+1][j] + dp2[i-1][j];
            ll ans3 = max(ans1,ans2);
            maxi = max(ans3,maxi);

        }
    }
    cout << maxi << endl;
    


}

// ------Main----
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    
    while (t--) {
        solve();
    }

    // solve();

    return 0;
}