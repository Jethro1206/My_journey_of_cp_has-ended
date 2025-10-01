//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

#define int long long
int n, m, w[N], v[N], BIT[N], sum[N], maxx = 0;
vector<int> res;

template <typename T> inline void read (T &x) {
    bool b = 0;
    char c;
    while (!isdigit (c = getchar()) && c != '-');
    if (c == '-') {
        c = getchar();
        b = 1;
    }
    x = c - 48;
    while (isdigit(c = getchar())) {
        x = (x << 3) + (x << 1) + (c - 48);
    }
    if (b) {
        x=-x;
    }
}
void ReadInput() {
    read(n); read(m);
    for (int i = 1; i <= n; ++i) {
        read(w[i]); read(v[i]);
        sum[i] = sum[i - 1] + v[i];
    }
}

void check(int sum, int sum2) {

    if(sum <= m && sum2 > maxx) {
        maxx = sum2;
        res.clear();
        for(int i = 1; i <= n; ++i) {
            if(BIT[i]) res.push_back(i);
        }
    }
}
void QL(int i, int now, int val) {
    if (i > n) {
        check(now, val);
        return;
    }   
    for(int j = 0; j <= 1; ++j) {
        BIT[i] = j;
        if((now + j * w[i]) > m || (val + j * v[i] + sum[n] - sum[i]) <= maxx) continue;
        QL(i + 1, now + j * w[i], val + j * v[i]);

    }
}
void solve() {
    QL(1, 0, 0);

    cout << maxx << '\n';
    for (int it : res) {
        cout << it <<" ";
    }


    
}
int32_t main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("KSACK1.inp", "r", stdin);
    // freopen("KSACK1.out", "w", stdout);
    ReadInput();
    solve();

}   