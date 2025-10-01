#include <bits/stdc++.h>
#define task "flowers"
using namespace std;
typedef long long ll;
typedef pair <int, int> ii;
#define fi first
#define se second
const int maxN = 1e6 + 9;
ll n, m, k, p, t;
ll a[maxN], b[maxN];
vector<int> prime;
ll c[maxN];
bool primes[maxN];

void sieve()
{
    prime.emplace_back(2);
    for (int i = 4; i <= maxN - 9; i += 2)
    {
        primes[i] = 1;
    }
    for (int i = 3; i * i <= maxN - 9; i += 2)
    {
        if (!primes[i])
        {
            prime.emplace_back(i);
            int tmp = 2 * i;
            for (int j = i * i; j <= maxN - 9; j += tmp)
            {
                primes[j] = 1;
            }
        }
    }
    for (int i = int(sqrt(maxN - 9)) + 1; i <= maxN - 6; i++)
    {
        if (!primes[i])
        {
            prime.emplace_back(i);
        }
    }
}

ll powermod(ll a, ll b)
{
    if (b <= 1)
    {
        return b ? a : 1;
    }
    ll s = powermod(a, b / 2);
    return (b % 2) ? s * s % p * a % p : s * s % p;
}

ll pre_nCk(int k, int n)
{
    return (k > n) ? 0 : a[n] * b[k] % p * b[n - k] % p;
}

ll nCk(int k, int n)
{
    ll res = 1;
    for (int i = 1; i <= k; i++, n--)
    {
        res = res * n % p * c[i] % p;
    }
    return res;
}

ll nCkb(ll k, ll n)
{
    if (k > n)
    {
        return 0;
    }
    ll res(1);
    for (int &z : prime)
    {
        ll u = z;
        if (u > n)
        {
            break;
        }
        ll expr(0);
        for (ll i = u; i <= n; i *= u)
        {
            expr += (n / i - k / i - (n - k) / i) % p;
        }
        res = res * powermod(u, expr) % p;
    }
    return res;
}

void progress()
{
    cin >> t >> p;
    if (p == 998244353)
    {
        a[0] = b[0] = 1;
        for (int i = 1; i <= maxN - 6; i++)
        {
            a[i] = a[i - 1] * i % p;
        }
        b[maxN - 6] = powermod(a[maxN - 6], p - 2);
        for (int i = maxN - 7; i > 0; i--)
        {
            b[i] = b[i + 1] * (i + 1) % p;
        }
        for (int i = 1; i <= maxN - 6; i++)
        {
            c[i] = powermod(i, p - 2);
            // cout << c[i] << " ";
        }
    }
    else
    {
        sieve();
    }
    for ( ; t--;)
    {
        cin >> n >> m >> k;
        ll ans(1);
        if (p == 998244353)
        {
            if (n <= 1e6)
            {
                ans = pre_nCk(k, n - 1);
            }
            else
            {
                ans = nCk(k, n - 1);
            }
        }
        else
        {
            ans = nCkb(k, n - 1);
        }
        ans = ans * m % p * powermod(m - 1, k) % p;
        cout << ans << '\n';
    }
}

signed main()
{
    // Author : Shyn_
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    if(fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    ll nt(1);
    // cin >> nt;
    for ( ; nt--;)
    {
        progress();
    }
    return 0;
}
/* LCG */