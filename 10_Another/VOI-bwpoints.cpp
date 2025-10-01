//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, res = 0, nn = 0;
pair<int, char> all[N];
bool mark[N];

void add() {
    cin >> n;
    for(int i = 1, x; i <= n; ++i) {
        cin >> x;
        all[++nn].first = x;
        all[nn].second = 'B';
    }

    for(int i = 1, x; i <= n; ++i) {
        cin >> x;
        all[++nn].first = x;
        all[nn].second = 'A';
    }
}
void solve() {
    sort(all + 1, all + nn + 1);
    for(int i = 1; i <= nn; ++i) {
        if(i == 1) continue;
        if(all[i].second == 'A' && all[i - 1].second == 'B' && !mark[i - 1]) {
            mark[i] = true;
            ++res;
        }
        if(all[i].second == 'B' && all[i - 1].second == 'A' && !mark[i - 1]) {
            mark[i] = true;
            ++res;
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