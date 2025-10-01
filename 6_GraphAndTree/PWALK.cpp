// Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll, ll>
#define fo(a, c, b) for (int a = c; a <= b; a++)

const int N = 1e3 + 9;
ll n, m, Q, d = 0;
ll s = 0;
vector<ii> a[N], b[N];
unordered_map<ll, bool> check;
queue<ll> q;
pair<ll, ll> trace[N];
void bfs(ll k)
{
    q.push(k);
    check[k] = true;
    while (!q.empty())
    {
        ll u = q.front();
        q.pop();
        for (auto it : a[u])
        {
            if (check[it.first])
                continue;
            check[it.first] = true;
            trace[it.first].first = u;
            trace[it.first].second = it.second;

            q.push(it.first);
        }
    }
}
void add()
{
    cin >> n >> Q;
    fo(i, 1, n - 1)
    {
        ll x, y, z;
        cin >> x >> y >> z;
        a[x].push_back({y, z});
        a[y].push_back({x, z});
    }
}

void solve()
{
    fo(i, 1, Q)
    {
        ll x, y;
        cin >> x >> y;
        bfs(x);
        ll temp = y, s = 0;
        while (temp != x)
        {

            s += trace[temp].second;
            temp = trace[temp].first;
        }
        cout << s << '\n';
        check.clear();
    }
}

int main()
{

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("PWALK.inp","r",stdin);
    // freopen("PWALK.out","w",stdout);

    add();
    solve();
}