//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, k;
long long sum[N], res = 0;
string s;

void add() {
    cin >> n >> k;
    cin >> s;
    s = " " + s;
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        sum[i] = sum[i - 1] + (int)(s[i]);
    }
    int i = 1, j = 1;
    while(i <= n && j <= n) {
        if(sum[j] - sum[i - 1] >= k) {
            res += n - j + 1;
            ++i;
        }else {
            ++j;
        }
    }
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}