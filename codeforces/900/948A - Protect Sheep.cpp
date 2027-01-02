#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1e9 + 7;
const ll INF = 1000000000000000000LL;

// ----Binary exponentiation---
ll binpow(ll a, ll b)
{
    ll ans = 1;

    while (b > 0)
    {
        if (b & 1)
            ans = (ans * a) % mod;

        a = (a * a) % mod;
        b >>= 1;
    }

    return ans;
}

// factors
vector<long long> primeFactors(long long n)
{
    vector<long long> factors;

    for (long long i = 2; i <= n / i; i++)
    {
        while (n % i == 0)
        {
            factors.push_back(i);
            n /= i;
        }
    }

    if (n > 1)
    {
        factors.push_back(n);
    }

    return factors;
}

// ------Sieve & Primes Computation-----
const int MAXA = 2000005;
vector<bool> isPrime;
vector<int> prime;

void sieve()
{
    isPrime.assign(MAXA, true);
    if (MAXA >= 0)
    {
        isPrime[0] = false;
    }
    if (MAXA >= 1)
    {
        isPrime[1] = false;
    }
    for (int i = 2; i * i < MAXA; i++)
    {
        if (isPrime[i])
        {
            for (int j = i * i; j < MAXA; j += i)
            {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 0; i < MAXA; i++)
    {
        if (isPrime[i])
        {
            prime.push_back(i);
        }
    }
}

// -------GCD -------
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    else
        return gcd(b, a % b);
}

// --------- ncr ------
ll ncr(ll n, ll r)
{
    if (r > n - r)
        r = n - r;

    ll ans = 1;

    for (ll i = 1; i <= r; i++)
    {
        ans = ans * (n - i + 1) / i;
    }

    return ans;
}

// -------- Prime Check ----
bool checkPrime(ll n)
{
    if (n < 2)
        return false;
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;

    for (ll i = 3; i <= n / i; i += 2)
    {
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
void solve()
{
    int n, m;
    cin >> n >> m;

    //. -> 0
    // S => 1
    // W => 2
    // D => 3
    vector<vector<int>> a;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        // cout << s << endl;
        vector<int> vec;
        
        for (int j = 0; j < m; j++)
        {
            if (s[j] == '.')
            {
                vec.push_back(0);
            }
            else if (s[j] == 'S')
            {
                vec.push_back(1);
            }
            else if (s[j] == 'W')
            {
                vec.push_back(2);
            }
            else if (s[j] == 'D')
            {
                vec.push_back(3);
            }
           
        }
        a.push_back(vec);
        
    }
    // cout << endl;

    // for(int i= 0; i < n; i++){
    //     for(int j = 0; j < m ;j++){
    //         cout << a[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    bool found = false;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                if (i + 1 < n)
                {
                    if (a[i + 1][j] == 2)
                    {
                        found = true;
                        break;
                    }
                }
                if (i - 1 >= 0)
                {
                    if (a[i - 1][j] == 2)
                    {
                        found = true;
                        break;
                    }
                }
                if (j + 1 < m)
                {
                    if (a[i][j + 1] == 2)
                    {
                        found = true;
                        break;
                    }
                }
                if (j - 1 >= 0)
                {
                    if (a[i][j - 1] == 2)
                    {
                        found = true;
                        break;
                    }
                }
            }
        }
    }
    if (found)
    {
        cout << "NO\n";
    }
    else
    {
        cout << "YES\n";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (a[i][j] == 2)
                {
                    if (i + 1 < n)
                    {
                        if (a[i + 1][j] == 0)
                        {
                            a[i + 1][j] = 3;
                        }
                    }
                    if (i - 1 >= 0)
                    {
                        if (a[i - 1][j] == 0)
                        {
                            a[i - 1][j] = 3;
                        }
                    }
                    if (j + 1 < m)
                    {
                        if (a[i][j + 1] == 0)
                        {
                            a[i][j + 1] = 3;
                        }
                    }
                    if (j - 1 >= 0)
                    {
                        if (a[i][j - 1] == 0)
                        {
                            a[i][j - 1] = 3;
                        }
                    }
                }
            }
        }
        // cout << endl;
        // for(int i= 0; i < n; i++){
        // for(int j = 0; j < m ;j++){
        //     cout << a[i][j] << " ";
        // }
    //     cout << endl;
    // }

        
        vector<string> ans;
        for (int i = 0; i < n; i++)
        {
            string s = "";
            for (int j = 0; j < m; j++)
            {
                
                if (a[i][j] == 0)
                {
                    s += '.';
                    
                   
                }
                else if (a[i][j] == 1)
                {
                    s += 'S';
                }
                else if (a[i][j] == 3)
                {
                    s += 'D';
                }
                else if (a[i][j] == 2)
                {
                    s += 'W';
                }
            }
            cout <<s << endl;
        }
    }
}

// ------Main----
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;

    while (t--)
    {
        solve();
    }

    // solve();

    return 0;
}