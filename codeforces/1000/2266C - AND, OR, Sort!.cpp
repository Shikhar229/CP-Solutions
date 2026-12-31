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
    // 0 1 0
    int n;
    cin >> n;
    string s;
    cin >> s;

    int count = 0;

    
    if(s[0] == '1'){
        for(int i= 1; i < n; i++){
            if(s[i] == '0'){
                count++;
            }


        }
        cout << count << endl;
    }
    else{
        //0 
        //ith tak 0 uske baad saare 1 
        vector<int>zero(n,0);
        zero[0] = (s[0] == '0');
        for(int i=1 ; i < n; i++){
            zero[i] = (zero[i-1] + (s[i] == '0'));
        }
        vector<int>one(n,0);
        one[n-1] = (s[n-1] == '1');
        for(int i = n-2; i>= 0; i--){
            one[i] = (one[i+1] + (s[i] == '1'));
        }
        int mini = INT_MAX;
        for(int i = 0; i < n;i++){
            //ith tak 0 (i+1)th se n-1 tak 1
            //to jitne 1 nahi hai ith tak unko 0 baar 
            //(i+1)th se n-1 tak 1 
            int ops = 0;

            int z = zero[i]; //yaha tak kitne zeros hai 
            int one_p = (i+1)-z; // one_kitne hai sabhi 1 ko zero banana hai kyuki pehle hi 1 zero hai hi to zero to bna hi sakta hu kisi prefix ko 
            ops += one_p;
            if(i+1 <= n-1){
                int one_s = one[i+1];
                // kitne zero honge 
                int zero_s = ((n-1)-(i))  - one_s;
                 //1 kitne hai (i+1)th se last tak agar ek bhi 1 hai to sabhi zeros ko one bana sakta hai  agar nahi hai to raaam jaane 
                if(one_p >= 1 || one_s >=1){
                    ops += zero_s;
                }

            }
            mini = min(mini,ops);

        }
        cout << mini << endl;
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