#include <bits/stdc++.h>
using namespace std;
#define int long long
 
int n,m,gx[5] = {0,1,0,-1,0},gy[5] = {0,0,1,0,-1},phong;
bool visited[1001][1001];
char s[1001][1001];
 
void dfs(int x,int y){
    if(visited[x][y] || x<0 || y<0 || x==n || y==m||s[x][y]=='#'){
        return;
    }
    visited[x][y]= true;
    for(int i=1;i<=4;i++){
        dfs(x+gx[i],y+gy[i]);
    }
}
 
void solve() {
    for(int i = 0; i < n;i++){
        for(int j=0;j<m;j++){
            if(s[i][j]=='.'&&!visited[i][j]){
                dfs(i,j);
                phong++;
            }
        }
    }
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    cin >> n>>m;
    for(int i=0;i<n;i++){
        cin >> s[i];
    }
    solve();
    cout<<phong;
}