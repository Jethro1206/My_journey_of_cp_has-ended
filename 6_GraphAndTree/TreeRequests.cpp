#include <bits/stdc++.h>
using namespace std;

const int nax = (int)5e5 + 1;
vector<int>adj[nax];
int n, m;
vector<int> P[nax];
vector<pair<int, int> > H[nax];
int In[nax], Out[nax];
vector<int>A(30);
int T = 0;
string s;
 

void dfs(int v, int p, int h){
	In[v] = ++T;
	H[h].push_back(make_pair(T, H[h].back().second ^(1 << (s[v] - 'a'))));
	for (int x : adj[v]){
		dfs(x,v,h +1);
    }
	Out[v] = ++T;
}
 
void solve(){
    //int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++)
	    H[i].resize(1);
	for (int i = 0; i < n - 1; i++){
		int x;cin >> x;
        --x;
		adj[x].push_back(i+1);
        //adj[i+1].push_back(x);
	}
	cin >> s;
	dfs(0, 0, 0);
	for(int i = 0; i < m; i++){
		int h, v;
		cin >> v >> h;
		v--, h--;
		int l = lower_bound(H[h].begin(), H[h].end(), make_pair(In[v], -1)) - H[h].begin() - 1;
		int r = lower_bound(H[h].begin(), H[h].end(), make_pair(Out[v], -1)) - H[h].begin() - 1;
		int t = H[h][l].second ^ H[h][r].second;
		bool ok = t - (t & -t);
		if(!ok)
			cout << "Yes" << '\n';
		else
			cout << "No" << '\n';
	}
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    solve();
    return 0;
}
