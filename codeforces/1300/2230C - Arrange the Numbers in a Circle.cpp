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
    int n;
    cin >> n;
    vector<int>a(n);
    int how_many = 0;
    int one = 0;
    for(int i= 0; i < n; i++){
        cin >> a[i];
        if(a[i] > 1){
            how_many++;
        }
        else{
            one++;
        }
    }

    sort(a.begin(),a.end());
    if(how_many == 0 ){
        cout << 0 << endl;
    }
    else if(how_many == 1){
        if(how_many == 1 && n ==1 && a[0] == 2){
            cout << 0 << endl;
            return ;
        }
        // ek hi hai 
        // dekho
        //pehle aise banayenge 
        //aaaaaaaaaaaaa
        // 1 wale insert karenge
        //aabaacaadaaeaa
        //aise insert karenge 1 wale 
        //after two gaps ek insert kardo
     
        //aabaacaadaaeaaf
        //aisa bana jayega
        //manlo last me pahuche par ek hi 
        //elment hai tab bhi one wala insert kar do 
        //no problem
        ll ans = 0;
        for(int i = n-1; i>=0; i--){
            if(a[i] != 1){
                ans += a[i];
                int place = (a[i]-2)/2;
                int gap_filled = min(one,place);
                ans += gap_filled;
                one-=gap_filled;
            }
            else{
                if(one >0){
                    ans++;
                    break;
                }

            }

        }
        cout << ans << endl;
        


    }
    else{
        //isme bhi aise hi insert kar
        // jese assue e-1 d-1 c-1 b-2 a-7
        //aabb is tarah ka pehle bana lenge
        //ab 1 wale daalenge
        //aaaaaaabb rakh diya ab daalenge 1 wale
        //yaha 4 ka pehle dekhte hai
        //aacaadaaabb
        //itna hi ban sakta
        //4 check karo same hai insert it then jaha par insert kiya uske i+1 position se 4 dekho mil rahe 
        //mil rahe insert it nahi mila tab tak dekho jab tak i same na mil jaye
        ll ans = 0;
        for(int i  = n-1; i>= 0; i--){
            if(a[i] !=1){
                ans += a[i];
                int place = (a[i]-2)/2;
                int gap_filled = min(one,place);
                ans += gap_filled;
                one-=gap_filled;

            }
        }
        cout << ans << endl;
        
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