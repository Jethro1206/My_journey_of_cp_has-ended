//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const long long N = 2e6 + 10, base = 311, mod = 1e9 + 7;

string s;
int n;
long long Hash[N], POW[N], res = 0;

long long get(int x, int y) {
    return (Hash[y] - Hash[x - 1] * POW[y - x + 1] + mod * mod) % mod;
}
void binarysearch(int pos) {
    int l = 1, r = n / 2, ans = 0;

    while(l <= r) {
        int mid = (l + r) / 2;

        if(get(pos, pos + mid - 1) == get(res, res + mid - 1)) {
            ans = mid;
            l = mid + 1;
        }else {
            r = mid - 1;
        }
    }
    if(ans < n / 2 && s[pos + ans] < s[res + ans]) {
        res = pos;
    }
}
void ReadInput() {
    cin >> s;
    n = s.size() * 2;
    s = " " + s + s;

}
void solve() {
    POW[0] = 1;
    Hash[0] = 0;

    for(int i = 1; i <= n; ++i) {
        POW[i] = (POW[i - 1] * base) % mod;
        Hash[i] = (Hash[i - 1] * base + s[i] - 'a' + 1) % mod;
    }

    res = 1;

    for(int i = 2; i <= n / 2; ++i) {
        binarysearch(i);
    }

    for(int i = res; i <= res + n/2 - 1; ++i) {
        cout << s[i];
    }

    //acabacab
    //acab
    //caba

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}