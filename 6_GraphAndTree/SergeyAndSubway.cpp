//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, s = 0, odd[N], even[N], res = 0, SS[N], allodd, alleven;
vector<int> a[N];

void dfs(int u, int p, int depth) {
    s += (depth + 1) / 2;
    if (depth & 1) odd[u]++;
    else even[u]++;
    for (int v : a[u]) {
        if (v == p) continue;
        dfs(v, u, depth + 1);
        odd[u] += odd[v];
        even[u] += even[v];
    }
}
void redfs(int u, int p, int depth) {
    if (u != 1) {
        int tmp1 = SS[p] - odd[u] + (alleven - even[u]);
        int tmp2 = SS[p] - even[u] + (allodd - odd[u]);
        if (depth & 1) {
            res += tmp1;
            SS[u] = tmp1;

        }else {
            res += tmp2;
            SS[u] = tmp2;
        }
    }
    for (int v : a[u]) {
        if (v == p) continue;
        redfs(v, u, depth + 1);

    }
}
void ReadInput() {
    cin >> n;
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
} 
void solve() {
    dfs(1, 0, 0);
    res = s; allodd = odd[1]; alleven = even[1]; SS[1] = res;
    redfs(1, 0, 0);
    cout << res / 2;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}