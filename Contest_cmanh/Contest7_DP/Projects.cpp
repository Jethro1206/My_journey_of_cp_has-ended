//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n;
long long best = 0;
struct pt{
    long long a, b, p;
};
pt a[N];
set<pair<long long, long long>> s;
bool cmp(pt U, pt V) {
    return (U.b < V.b);
}
void ReadInput() {
    cin >> n;

    for(int i = 1; i <= n; ++i) {
        cin >> a[i].a >> a[i].b >> a[i].p;
    }
}
void solve() {
    sort(a + 1, a + n + 1, cmp);

    s.insert({0, 0});
    for(int i = 1; i <= n; ++i) {
        auto it = s.lower_bound({a[i].a, 0});
        --it;
        best = max(best, (long long)it->second + a[i].p);
        s.insert({a[i].b, best});
    }
    cout << best;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}