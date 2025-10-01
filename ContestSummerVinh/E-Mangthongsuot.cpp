//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
int n, m, low[N], num[N], cnt = 0, l[N], l2[N], cnt2= 0,p = 0, op1 , op2, in[N], ou[N];
vector<int>a[N], b[N];
stack<int>st;
map<pair<int,int>, int>M;
bool vis2[N];

bool vis[N], save[N];
void dfs(int u, int p){
    low[u] = num[u] = ++cnt2;
    st.push(u);
    for(auto it : a[u]){
        if(vis2[it]) continue;
        if(!num[it]){
            dfs(it, u);
            low[u] = min(low[it], low[u]);
        }else{
            low[u] = min(low[u], num[it]);
        }
    }
    if(low[u] == num[u]){
        ll t = 0;
        ++cnt;
        l2[cnt] = u;
        do{
            t = st.top();
            l[t] = cnt;
            vis2[t] = true;
            st.pop();

        }while(t != u);
        // cout << '\n';
    }

}
void dfs2(int x, int i){
    vis[x] = 1;
    for(auto it : b[x]){
        if(!vis[it]){
            dfs2(it,i);
        }
    }
    if( p == 0){
        op1 = l2[x];
        op2 = l2[i];
        p = 1;
    }
}
void add() {
    cin >> n >> m;
    fo(i, 1, m){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
    }
}

void solve() {
    fo(i,1,n){
        if(!num[i]) dfs(i,0);
    }
    fo(i,1,n) {
        for(auto it : a[i]){
            if(l[i] != l[it]){
                // cout << l[i] << " ";
                b[l[i]].push_back(l[it]);
                in[l[it]]++;
                ou[l[i]]++;
                save[l[it]] = true;
            }
        }
    }
    ll temp1 = 0, temp2 = 0;
    fo(i,1,cnt){
        if(in[i] == 0) temp1++;
        if(ou[i] == 0) temp2++;
    }
    if(temp1 !=1 || temp2 !=1){
        cout << "NO";
        return;
    }
    ll d= 0;
    fo(i,1,cnt){
        if(!save[i]) {
            dfs2(i,i);
        }
    }
    cout << "YES" << '\n';
    cout <<op1 <<" "<< op2;

}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("F2.inp","r",stdin);
    //freopen("F2.out","w",stdout);
    add();
    solve();
}