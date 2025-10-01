//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, m, val[N], lab[N], Size[N], res = 0;
vector<int> ans;
struct pt{
    int u, v, w, i;
    bool operator<(pt &other) {
        return w < other.w;
    }
};
vector<pt> p;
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

void add() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        cin >> val[i];
    }
    for(int i = 1, x, y; i <= m; ++i) {
        cin >> x >> y;
        p.push_back({x, y, abs(val[x] - val[y]), i}); 
    }

}
void solve() {
    sort(p.begin(), p.end());
    for(int i = 1; i <= n; ++i) {
        Size[i] = 1;
        lab[i] = i;
    }
    
    for(auto it : p) {
        if(!SET(it.u, it.v)) continue;
        res = it.w;
        ans.push_back(it.i);
        if(Size[it.u] == n || Size[it.v] == n) break;
    }
    cout << res << '\n';
    for(auto it : ans) {
        cout << it <<" ";
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}