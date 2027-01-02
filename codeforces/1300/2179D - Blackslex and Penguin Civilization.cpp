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

//factors
vector<long long> primeFactors(long long n) {
    vector<long long> factors;

    for (long long i = 2; i <= n / i; i++) {
        while (n % i == 0) {
            factors.push_back(i);
            n /= i;
        }
    }

    if (n > 1) {
        factors.push_back(n);
    }

    return factors;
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
    // 0 1 1   -> 2
    // 0 0 1   -> 1
    // 0 0 0   -> 0
    // 0 1 0   -> 0 

    // 0 1 1
    // 0 1 0
    // 0 0 0
    // 0 0 1
    
    // sabse pehle se sabse jyad bits wali lagao
    // then dekho ki uske bits ke 1 ko match karne 
    // wale maximum participant kon hai
    // agar kai hai to wo lo jiske left me 0 jyada ho 
    // matlab smaller wala
    int n;
    cin >> n;


//    1 1 1 1
//    0 1 1 1
//    0 0 1 1   | 1 0 1 1 | 1 1 1 0 | bada hai ye
//    1 0 1 1
//    0 0 0 1
//    0 1 0 1
//    1 0 0 1
//    1 1 0 1
//    0 0 0 0
//    0 0 1 0
//    0 1 0 0
//    0 1 1 0 
//    1 0 0 0
//    1 0 1 0
//    1 1 0 0
    ll x = (1LL << n)-1;
    vector<int>mark(x+1,0);
    for(ll i = n; i >= 0; i--){
        ll mask = (1LL <<  i)-1;
        for(int j = 0; j < x +1; j++){
            if(mark[j] == 0 && ((mask & j) == mask)){
                cout << j << " ";
                mark[j] = 1;
            }
        }
    }
    for(int i = 0; i < x +1; i++){
        if(mark[i] == 0){
            cout << i << " ";
        }
    }
    cout << endl;
    


}

// ------Main----
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    // solve();

    return 0;
}