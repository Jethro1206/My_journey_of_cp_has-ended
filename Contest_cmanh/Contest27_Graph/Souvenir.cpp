//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 300;

long long n, dist[N + 5][N + 5], q, a[N + 5], c[N + 5][N + 5];

void solve() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	memset(dist, 0x3f, sizeof dist);        
	memset(c, 0x3f, sizeof c);
    
    for (int i = 1; i <= n; ++i) {
        dist[i][i] = c[i][i] = 0;
    }
	for (int i = 1; i <= n; ++i) {
		string S; cin >> S;
		for (int j = 0; j < S.size(); ++j) {
			if (S[j] == 'Y') {
				dist[i][j + 1] = 1;
				c[i][j + 1] = a[i];
			}
		}
	}
	for (int k = 1; k <= n; ++k) {
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= n; ++j) {
				if (dist[i][j] > dist[i][k] + dist[k][j]) {
					dist[i][j] = dist[i][k] + dist[k][j];
					c[i][j] = c[i][k] + c[k][j];
				}else if (dist[i][j] == dist[i][k] + dist[k][j] && c[i][j] < c[i][k] + c[k][j]) {
					c[i][j] = c[i][k] + c[k][j];
				}
			}
		}
	}
	cin >> q;
	while (q--) {
		int u, v; cin >> u >> v;
        if (dist[u][v] > n) cout << "Impossible \n";
		else cout << dist[u][v] <<' ' << c[u][v] + a[v] << '\n';
	}
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}