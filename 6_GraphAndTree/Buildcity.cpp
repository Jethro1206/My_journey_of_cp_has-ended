//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, lab[N], Size[N], maxx = 0;
struct pt{
    int w, x, y;
};
bool cmp(pt U, pt V) {
    return(U.w  > V.w);
}
vector<pt> a;

int Find(int u) {
    return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
bool SET(int a, int b) {
    a = Find(a);
    b = Find(b);
    if(a != b) {
        if(Size[a] < Size[b]) {
            swap(a, b);
        }
        Size[a] += Size[b];
        lab[b] = a;
        return 1;
    }
    return 0;
}
void add() {
    cin >> n >> m;
    for(int i = 1, x, y, w; i <= m; ++i) {
        cin >> x >> y >> w;
        a.push_back({w, x, y});
    }
}
void solve() {
    sort(a.begin(), a.end(), cmp);

    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }

    for(int i = 0; i < a.size(); ++i) {
        if(!SET(a[i].x, a[i].y)) continue;
        maxx = a[i].w;
    }
    cout << maxx;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}