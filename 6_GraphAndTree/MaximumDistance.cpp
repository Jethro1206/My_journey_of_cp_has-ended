//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, k, a[N], lab[N];
long long Size[N], ans = 0;
struct pt{
    int u, v, w;
};
vector<pt> p;
bool cmp(pt U, pt V) {
    return(U.w < V.w);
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
        
        return Size[a] == k;
    }

    return 0;
}
void add() {
    cin >> n >> m >> k;
    for(int i = 1, x; i <= k; ++i) {
        cin >> x;
        Size[x] = 1;
    }
    
    for(int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        p.push_back({u, v, w});

    }
}
void solve() {
    sort(p.begin(), p.end(), cmp);

    for(int i = 1; i <= n; ++i) lab[i] = i;

     for(auto it : p) {
        if(!SET(it.u, it.v)) continue;
        ans = it.w;
        break;
    }

    for(int i = 1; i <= k; ++i) {
        cout << ans <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
