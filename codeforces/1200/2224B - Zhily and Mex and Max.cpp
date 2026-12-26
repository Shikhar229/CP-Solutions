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
    // jab tak zero nahi milega 
    int n;
    cin >> n;
    vector<ll>a(n);
    ll maxi = LLONG_MIN;
    for(int i = 0; i < n;i++){
        cin>> a[i];
        
        maxi  = max(maxi,a[i]);
        
    }
    sort(a.begin(),a.end());
   
    vector<ll>b(n);

    ll ans1 = 0;
    ll pmex = 0;
    ll pmax = LLONG_MIN;
    for(int i = 0; i <n;i++){
        if(a[i] == pmex){
            
            pmex+=1;  
        }
        
        pmax = max(pmax,a[i]);
        ans1 += pmax;
        ans1 += pmex; 
         
    }
    b[0] = maxi;
    int l = 1; 
    int r= n-1;
    for(int i = 0; i < n-1; i++){
        if(b[l-1] == a[i]){
            b[r] = a[i];
            r--;
        }
        else{
            b[l] = a[i];
            l++;
        }
    }
    // for(int i = 0; i < n; i++){
    //     cout << b[i]<<" ";
    // }
    // cout << endl;
    ll ans2 = 0;
    pmex = 0;
    ans2 += n*maxi;
    for(int i = 0; i < n; i++){
        if(b[i] == pmex){
            
            pmex+=1;  
        }
        if(pmex == maxi) pmex++;
        ans2 += pmex; 
    }
    cout << max(ans1,ans2)<<endl;


    
    
    
    

    
    

    
    


    


    


    
    
   
   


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