//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
int n, m, low[N], num[N], cnt = 0;
vector<int>a[N],kq;
vector<pair<int,int>>kq2;
map<pair<int,int>,int>M;
bool check[N];
void dfs(int u, int p){
    num[u] = low[u] = ++cnt;
    int node = 0;

    for(auto v : a[u]){
        if(v == p) continue;
        if(!num[v]){
            dfs(v, u);
            low[u] = min(low[u],low[v]);
            
            ++node;
            if(u == p) {
                if(node > 1) check[u] = true;
            }
            else if(low[v] >= num[u]) check[u] = true;

            if(low[v] >= num[v]){
                if(M[{u,v}] == 1){
                kq2.push_back({u,v});
                }
            }
        }else{
            low[u] = min(low[u],num[v]);
        }
    }
}
void add(){
    cin >> n >> m;
    fo(i,1,m){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
        M[{x,y}]++;
        M[{y,x}]++;
    }
}

void solve(){   
    fo(i,1,n) if(!num[i]) dfs(i,i);
    fo(i,1,n){
        if(check[i]) kq.push_back(i);
    }
    cout << kq2.size() <<" "<<kq.size() << '\n';
    for(auto it : kq2){
        cout << it.first <<" " << it.second << '\n';
    }
    for(auto it : kq){
        cout << it << '\n';
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("CUT.inp","r",stdin);
    freopen("CUT.out","w",stdout);
    add();
    solve();

}