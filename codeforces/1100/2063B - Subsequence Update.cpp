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
    int n,l,r;
    cin>> n>> l >> r;
    vector<int>a(n);
    //  a1 , a2 , a3, a4, a4, ..........., an
    //[l,r] -> choose nay subsequence and reverse it
    // koi ek subsequence utha ke reverse karna hai 
    // such that value from al+ al+1 + ......+ ar-1 + ar 
    //would be minimum 

    //n l r 

    // 2 1 1
    // 2 1
    // because we can have 1 at the place of 2 
    // choose l = 1 and r = 2 then reverse it 
    ll sum3 = 0;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        if(i >= l-1 && i <= r-1){
            sum3 += a[i];
        }
    }
    l--;
    r--;

    vector<int>b = a,c = a;
    sort(b.begin(), b.begin() + l);
    sort(b.begin() + l, b.begin() + r + 1);
    sort(b.begin() + r + 1, b.end());

    sort(c.begin() + r + 1, c.end());
    sort(c.begin() + l, c.begin() + r + 1);
    sort(c.begin(), c.begin() + l);
    ll sum1 = LLONG_MAX,sum2 = LLONG_MAX;
    if(r+1 < n){
        int i = r;
        int j = r+1;
        // cout << i << " "<<j <<endl;
        while(i >= l && j < n){
            if(b[i] > b[j]){
                swap(b[i],b[j]);
                // cout << b[i] << endl;
                
                
            }
            else break;

            i--;j++;
        }
        sum1 = 0;
        // cout << "Array\n";
        for(int i = 0; i < n; i++){
            // cout << b[i]<<" ";
            if(i >= l && i <= r){
                sum1 +=b[i];
            }
        }
        // cout << endl;

    }
    if(l>0){
        int i = 0;
        
        int j = r;
        while(i < l && j >= l){
            if(c[i] < c[j]){
                swap(c[i],c[j]);
                
            }
            else break;
            i++;j--;
            
        }
        sum2 = 0;
        // cout << "Array\n";
        for(int i = 0; i < n; i++){
            // cout << c[i]<<" ";
            if(i >= l && i <= r){
                sum2 +=c[i];
            }
        }
        // cout << endl;
    }

    
    cout <<min({sum1,sum2,sum3}) << endl;
    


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