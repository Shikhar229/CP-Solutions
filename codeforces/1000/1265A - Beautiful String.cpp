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
    string s;
    cin>> s;
    string ans = "";
    int n = s.size();

    bool found = false;
    string abc = "abc";
    for(int i = 0; i < n; i++){

        //aa bb cc - covered
        if(i < n-1 && s[i] == s[i+1] && s[i] != '?'){
            found =true;
            break;
        }
       
        
    }

    if(found){
        cout << -1 << endl;
    }
    else{
        for(int i = 0; i < n; i++){
            if(s[i] == '?'){


                int j = i;
                while(j+1 < n && s[j+1] == '?'){
                    j++;
                }

                char prev = (i > 0 ? s[i-1] : '?');
                string pattern;
                if(prev == 'a'){
                    pattern = "bca";

                }
                else if(prev == 'b'){
                    pattern = "cab";
                }
                else{
                    pattern = "abc";
                }
                int idx = 0;

                while(i <= j){
                    if(i == j && j+1 < n && pattern[idx] == s[j+1]){
        idx = (idx+1)%3;
    }
                    s[i] = pattern[idx];
                    idx = (idx+1)%3;
                    i++;
                }

            i--;

            }
        }
        cout << s << endl;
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