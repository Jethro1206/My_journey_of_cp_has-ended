//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e6 + 10;
int n, a[N], LG = 31, child[N][2], cnt = 0, Xor[N], d = 1, Least[N], IsEnd[N];

void ADD(int &s) {
    int u = 0;

    for(int i = LG; i >= 0; --i) {
        int k = (s >> i) & 1;
        if(child[u][k] == -1) {
            child[u][k] = ++cnt;
        }
        u = child[u][k];
        Least[u]++;
    }
    IsEnd[u] = s;
}
int Find(int &s) {
    int u = 0;  

    for(int i = LG; i >= 0; --i) {
        int k = (s >> i) & 1;

        if(Least[child[u][k ^ 1]]) {
            u = child[u][k ^ 1];
        }else {
            u = child[u][k];
        }
    }
    return IsEnd[u];
}
void add() {

    memset(child, -1, sizeof child);
    
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    Xor[0] = 0;
    ADD(Xor[0]);
    for(int i = 1; i <= n; ++i) {
        d++;
        Xor[d] = a[i] ^ Xor[d-1];
        ADD(Xor[d]);
    }
}
void solve() {
    int maxx = 0;

    for(int i = 0; i <= d; ++i) {
        maxx = max(maxx, max(Xor[i], (Xor[i] ^ Find(Xor[i]))));
    }
    cout << maxx;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}   