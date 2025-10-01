//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
int n, m, dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0}, pre[N][N], dist[N][N], d[N][N]; // U D L r
char a[N][N];
struct pt{
    int u, v, dist, pre;
};
vector<char> ans;
queue<pt> q;
pair<int, int> M, A;
bool ok = false;

void add() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= m; ++j) {
            cin >> a[i][j];
            if(a[i][j] == 'M') {
             q.push({i, j, 0});
            }
            if(a[i][j] == 'A') {
                A = make_pair(i, j);
            }
        }
    }
}
bool check(int x, int y) {
    if(x < 1 || y < 1 || x > n || y > m || a[x][y] == '#' || dist[x][y] != -1) return false;
    return true;
}
bool check2(int x, int y, int v) {
    if(x < 1 || y < 1 || x > n || y > m || a[x][y] == '#'|| d[x][y] != -1 || v >= dist[x][y] && dist[x][y] != -1) return false;
    return true;
}
void solve() {
    memset(dist, -1, sizeof dist);
    memset(pre, -1, sizeof pre);
    memset(d, -1, sizeof d);

    
    while(!q.empty()) {
        pair<int, int> cor;
        cor.first = q.front().u;
        cor.second = q.front().v;
        int temp =  q.front().dist;
        q.pop();

        if(!check(cor.first, cor.second)) continue;

        dist[cor.first][cor.second] = temp;

        for(int i = 0; i <= 3; ++i) {
            pair<int, int> now;
            now.first = cor.first + dx[i];
            now.second = cor.second + dy[i];

            q.push({now.first, now.second,temp + 1});
        }
    }

    while(!q.empty()) q.pop();
    q.push({A.first, A.second, 0, 0});
    
    while(!q.empty()) {
        pair<int, int> cor;
        int temp =  q.front().dist, tmp2 = q.front().pre;
        cor.first = q.front().u;
        cor.second = q.front().v;
        q.pop();

        if(!check2(cor.first, cor.second, temp)) continue;
        
        pre[cor.first][cor.second] = tmp2;
        d[cor.first][cor.second] = temp;
        if(cor.first == 1 || cor.second == 1 || cor.first == n || cor.second == m) {
            int x = cor.first, y = cor.second;
            while(x != A.first || y != A.second) {
                if(pre[x][y] == 0) {
                    ans.push_back('L');
                    y++;
                }else if(pre[x][y] == 1) {
                    ans.push_back('R');
                    y--;
                }else if(pre[x][y] == 2) {
                    ans.push_back('U');
                    x++;
                }else if(pre[x][y] == 3) {
                    ans.push_back('D');
                    x--;
                }
                // x-=dx[pre[x][y]];
                // y-=dy[pre[x][y]];
            }
            ok = true;
            return;
        }
        for(int i = 0; i <= 3; ++i) {
            pair<int, int> now;
            now.first = cor.first + dx[i];
            now.second = cor.second + dy[i];

            q.push({now.first, now.second, temp + 1, i});
        }
    }


}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
    if(!ok) {
        cout << "NO";
        return 0;
    }else {
        cout << "YES \n";
    }
    cout << ans.size() << '\n';
    
    reverse(ans.begin(), ans.end());
    for(auto it : ans) {
        cout << it;
    }

}