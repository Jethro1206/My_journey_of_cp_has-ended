//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)
 
const int N = 1e6 + 10;
 
int n, m, k, a[N], res = 0, lab[N], sizze[N], maxx = 0, ans = 0, v = 0;
map<int,int>cnt;
vector<int>f[N];
bool vis[N];
 
void dfs(int x){
    cnt[a[x]]++;
    ans++;
    v = max(v,cnt[a[x]]);
    vis[x] = true;
    for(auto it : f[x]){
        if(!vis[it]) dfs(it);
    }
}
void add(){
    cin >> n >> m >> k;
    fo(i,1,n){
        cin >> a[i];
        
    } 
}
 
void solve(){
    fo(i,1,m){
        int l, r;
        cin >> l >> r;
        f[l].push_back(r);
        f[r].push_back(l);
    }
    fo(i,1,n){
        if(!vis[i]){
            dfs(i);
            cnt.clear();
            res+=ans-v;
            ans = 0; v= 0;
        }
    }
    cout << res;
}
 
int main(){
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-pink1.inp","r",stdin);
    //freopen("A-pink1.out","w",stdout);
    add();
    solve();
}