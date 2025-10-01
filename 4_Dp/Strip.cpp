//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, s, l, Log[N], a[N];
pair<int, int> f[N][31];

pair<int, int> cal(pair<int, int> a, pair<int, int> b) {
    return {min(a.first,b.first), max(a.second,b.second)};
}
pair<int, int>get(int a, int b) {
    int k = Log[b-a+1];
    return {min(f[l][k].first, f[b - (1 << k) + 1][k].first), max(f[l][k].second, f[b - (1 << k) + 1][k].second)};
}
void add() {
    cin >> n >> s >> l;
    Log[0] = 0;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        if(i>=2 )Log[i] = Log[i >> 1] + 1; 
        f[i][0] = {a[i],a[i]};
    }

}
void solve() {
    for(int j = 1; j <= Log[n]; ++j) {
        for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
            f[i][j] = cal(f[i][j-1], f[i + (1 << (j-1))][j-1]);
        }
    }
   cout <<  get(1, n).first << '\n';
    int start = 1, en = 1, d = 0;
    for(int i = 1; i <= n; ++i) {
        if(start - en + 1 >= l) {
            if((get(start, en).second - get(start, en).first) > s) {
                ++d;
                start = i;
                en = i;
                continue;
            }
        }
        en++;
    }
            if((get(start, en).second - get(start, en).first) > s) {
                ++d;
            }
            cout << d;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}