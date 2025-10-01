//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, lab[N], Size[N], res[N];
struct pt {
    int u, v;
    long double l, c;
};
pt a[N];

void add() {
    cin >> n >> m;
    for(int i = 1; i <= m; ++i) {
        cin >> a[i].u >> a[i].v >> a[i].l >> a[i].c;
    }
}
int Find(int u) {
    return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
bool SET(int a, int b) {
    a = Find(a); 
    b = Find(b);
    if(a != b) {
        if(Size[a] < Size[b]) swap(a, b);
        Size[a] += Size[b];
        lab[b] = a;
        return 1;
    }
    return 0;
    
}
bool check(long double mid) {
    vector<pair<long double, int>> s(m + 1);
    vector<int> lr;
    bool ck = false;
    long double tt = 0;

    for(int i = 1; i <= m; ++i) {
        s.push_back({a[i].c - a[i].l * mid, i});
    }
    sort(s.begin(), s.end());

    for(auto it : s) {
        if(!SET(a[it.second].u, a[it.second].v)) continue;
        tt += a[it.second].c - a[it.second].l * mid;
        lr.push_back(it.second);
        if(Size[a[it.second].u] == n || Size[a[it.second].v] == n) {
            break;
        }
    }
    if(tt > 0) return false;
    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }

    for(int i = 0; i < lr.size(); ++i) {
        res[i + 1] = lr[i];
    }
    return true;
    

}
void solve() {

    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }
    long double l = 0, r = 1e9;
    int i = 1;
    while(i <= 200) {
        long double mid = (l + r) / 2;
        if(check(mid)) {
            r = mid;
        }else {
            l = mid;
        }
        ++i;
    }
    for(int i = 1; i < n; ++i) {
        cout << res[i] <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}