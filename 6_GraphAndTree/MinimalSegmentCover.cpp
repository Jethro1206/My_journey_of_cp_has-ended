//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
int n, m, Max[N], f[N][30]; 
pair<int, int> a[N], b[N];
void add() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
        Max[a[i].first] = max(Max[a[i].first], a[i].second);
        
    }
    memset(f, 0, sizeof f);
    for(int i = 1; i <= m; ++i) {c
        cin >> b[i].first >> b[i].second;
    }
    for(int i = 0; i <= N; ++i) {
        f[i][0] = Max[i];
        f[i][0] = max(f[i-1][0], Max[i]);
    }
    

}
int query(int l, int r) {
    int ans = 0;
    for(int i = 20; i >= 0; --i) {
        if(f[l][i] != 0 && f[l][i] < r) {
            l = f[l][i];
            ans += (1 << i);
        }   
    }   
    return f[l][0] < r ? -1 : ans + 1;
}
void solve() {
    for(int j = 1; j <= 20; ++j) {
        for(int i = 0; i <= N; ++i) {
            f[i][j] = f[f[i][j-1]][j-1];
        }
    }
    for(int i = 1; i <= m; ++i) {
        cout << query(b[i].first, b[i].second) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();  
    solve();
}