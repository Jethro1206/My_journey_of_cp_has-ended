//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
long long s[2][N], n, Size[2][N];
vector<int> a[N];

int Find(int u, int c) {
    return s[c][u] == u ? u : s[c][u] = Find(s[c][u], c);
}
void union_set(int a, int b, int c) {
    a = Find(a, c);
    b = Find(b, c);
    if(a != b) {
        if(Size[a] < Size[b]) swap(a, b);
        s[c][b] = a;
        Size[c][a] += Size[c][b]; 
    }   
}
void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        Size[0][i] = Size[1][i] =  1;
        s[0][i] = s[1][i] = i;
    }
    for(int i = 1, x, y, c; i <= n-1; ++i) {
        cin >> x >> y >> c;
        union_set(x, y, c);
        
    }
}
void solve() {
    long long sum = 0;
    for(int i = 1; i <= n; ++i) {
        int save = Find(i, 1), save2 = Find(i, 0);

        sum+=(Size[0][save2] - 1) * (Size[1][save] - 1);
        // cout << Size[0][save2] <<" "<< Size[1][save]  << '\n';
        if(save == i) {
            sum+=Size[1][save] * (Size[1][save]-1);
        }
        if(save2 == i) {
            sum+=Size[0][save2] * (Size[0][save2]-1);
        }
    }
    cout << sum;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}