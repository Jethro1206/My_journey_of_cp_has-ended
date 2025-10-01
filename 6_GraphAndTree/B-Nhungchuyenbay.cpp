//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e5 + 10;
int m, n, k;
ll res = LLONG_MAX, dp[N], f[N];

vector<ii> a[N];
priority_queue<ii, vector<ii>, greater<ii>>q, p;


void add() {
    cin >> n >> m >> k;
    fo(i, 1, m) {
        int x, y, z;
        cin >> x >> y >> z;
        a[x].push_back({z, y});
    }
}

void bellmanford() {
    q.push({0, 1});
    memset(dp, 0x3f, sizeof dp);
    // memset(f, 0x3f  , sizeof f);

    fo(i, 0, k) {
        memset(f, 0x3f, sizeof f);
        while(!q.empty()) {
            ll u = q.top().second, w = q.top().first;
            q.pop();
            if(u == n)  res = min(res , w);
            if(dp[u] < w) continue;
            for(auto it : a[u]) {

                if(dp[it.second] > w + it.first) {

                    dp[it.second] = w + it.first;
                    q.push({dp[it.second], it.second});
                }
                if(i < k && f[it.second] > w - it.first) {

                    f[it.second] = w - it.first;
                    p.push({f[it.second], it.second});

                }
            }
        }

        swap(dp, f);
        swap(q, p);
        while(!p.empty()) p.pop();
    }
    cout << res;

}
void solve() {
    bellmanford();
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("b2.inp","r",stdin);
    //freopen("b2.out","w",stdout);
    add();
    solve();
}