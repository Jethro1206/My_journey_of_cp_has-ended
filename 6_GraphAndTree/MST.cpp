//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, q, w[N], lab[N], Size[N];
struct pt{
    int u, v;
    long long weight;
};
bool cmp(pt U, pt V){
    return U.weight < V.weight;
}
int Find(int x) {
    return lab[x] == x ? x : lab[x] = Find(lab[x]);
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
void sub1() {
    vector<pt> p;
    for(int k = 1, v; k <= q; ++k) {
        cin >> v;
        p.clear();
        for(int i = 1; i <= n; ++i) {
            for(int j = i; j <= n; ++j) {
                if(i != j) {
                    p.push_back({i, j, w[i] * w[j] + v * (w[i] + w[j])});
                }
            }
        }
        for(int i = 1; i <= n; ++i) {
            lab[i] = i;
            Size[i] = 1;
        }
        sort(p.begin(), p.end(), cmp);

        long long all = 0;
        for(auto it : p) {
            if(!SET(it. u, it.v)) continue;
            all += it.weight;
            if(Size[it.u] == n || Size[it.v] == n) break;
        }
        cout << all <<" ";
    }
}

void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> w[i];
    }
}
void solve() {
    sub1();
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("MST.inp", "r", stdin);
    freopen("MST.out", "w", stdout);
    add();
    solve();
}