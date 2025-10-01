//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 5;

int n, a[N], bit[N], C[N], V[N];
map<int, vector<int>> M;
long long ans = 0;

void update(int x, int v) {
    for(; x <= 1e6; x += x & -x) bit[x] += v;
}
int get(int x) {
    int res = 0;
    for (; x >= 1; x &= x - 1) res += bit[x];

    return res;
}
int sum(int l, int r) {
    return get(r) - get(l - 1);
}
void solve() {

    cin >> n;
    vector<int> tmp;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        M[a[i]].push_back(i);
    }

    int cnt = 0;

    for (auto it : M) {
        ++cnt;
        for (int x : it.second) {
            a[x] = cnt;
            V[a[x]]++;
            update(V[cnt], 1);
        }
    } 

    for (int i = 1; i <= n; ++i) {
        C[a[i]]++;
        int t = V[a[i]];
        update(t, -1);
        ans += sum(1, C[a[i]] - 1);
        V[a[i]]--;
    }

    cout << ans;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}