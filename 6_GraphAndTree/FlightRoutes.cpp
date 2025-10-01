//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int n, m, k;
priority_queue<long long> d[N];
vector<pair<int, long long>> a[N];
vector<long long> res;

void ReadInput() {
    cin >> n >> m >> k;
    for(int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        a[u].push_back({v, w});
    }

}
void solve() {
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q;

    q.push({0, 1});
    d[1].push(0);
    while(!q.empty()) {
        auto [w, u] = q.top();  
        q.pop();
        if(w > d[u].top()) continue;
        for(auto [v, w1] : a[u]) {
            if(d[v].size() < k) {
                d[v].push(w1 + w);
                q.push({w1 + w, v});
            }else if(d[v].size()) {
                if(w1 + w < d[v].top()) {
                    d[v].pop();
                    d[v].push(w1 + w);
                    q.push({w1 + w, v});
                }
            }
        }
    }   
    while(!d[n].empty()) {
        res.push_back(d[n].top());
        d[n].pop();
    }
    // if(w < d[u]) continue;
    reverse(res.begin(), res.end());
        
    for(auto it : res) {
        cout << it << " ";
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}