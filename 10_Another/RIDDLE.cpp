//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, a[N], b[N], sum = 0, m, s[N];
map<long long, bool> mark;

void compar() {
    long long sum = 0;

    for(int i = 1; i <= n; ++i) {
        sum += a[i] * s[i];
    }
    mark[sum] = true;
    
}
void tim(int i) {
    for(int j = 0; j <= 1; ++j) {
        s[i] = j;
        if(i == n) {
            compar();
        }else{
            tim(i + 1);
        }
    }
}
void add() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    tim(1);

    for(int i = 1; i <= m; ++i) {
        long long b;
        cin >> b;
        if(mark[b]) {
            cout << 1;
        }else {
            cout << 0;
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("RIDDLE.inp", "r", stdin);
    freopen("RIDDLE.out", "w", stdout);
    add();
    solve();
}
