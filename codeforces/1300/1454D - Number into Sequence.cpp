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
    ll n;
    cin >> n;
    if(checkPrime(n)){
        cout << 1 << endl;
        cout << n << endl;
    }
    else{
        vector<ll>factor = primeFactors(n);
        ll m = factor.size();
        if(factor[0] == factor[m-1]){
            cout << m << endl;
            for(ll i= 0; i< m; i++){
                cout << factor[i] << " "; 
                
            }
            cout << endl;
            return;
        }
        //max-size
        ll curr = 0;
        ll maxi = 0;
        factor.push_back(-1);
        ll num = 0;
        for(int i = 0; i < m; i++){
            if(factor[i] == factor[i+1]){
                curr++;
            }
            else{
                curr++;
                if(curr >  maxi){
                    maxi = max(curr,maxi);
                    num = factor[i];

                }
                
                curr = 0;
            }
        }
        // cout << "maxi: " <<maxi << endl;
        if(maxi == 1){
            cout << 1 << endl;
            cout << n << endl;
        }
        else{
            cout << maxi << endl;
            ll count = 0;
            ll x = 1;
            while(count < maxi-1){
                cout << num << " ";
                x *= num;
                count++;
            }
            cout << n / x << endl;


        }

    
        

    
        
        
        
        
    }
    
    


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