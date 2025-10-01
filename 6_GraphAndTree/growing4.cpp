#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, s, d, p[N], all[N], type, u, k, trace[N];
vector<ll>a[N];
bool vis[N], vis2[N];

void dfs(int x){
    vis[x] = true;
    for(auto it:a[x]){
        if(vis[it]==false){
         all[it]+=k;
         dfs(it);
        }
    }
}
void dfs2(int x){
    vis2[x] = true;
    for(auto it:a[x]){
        if(vis2[it]==false){
         trace[it] = x;
         dfs2(it);
        }
    }
}
void uppar(ll x){
    ll st = 1, en = x;
    while(st!=en){
        en = trace[en];
        all[en]+=k;

    }
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("growing4.inp","r",stdin);
    //freopen("growing4.out","w",stdout);

    cin >> s >> d;
    fo(i,2,s){
        cin >> p[i];
        trace[i] = p[i];
        a[p[i]].push_back(i);
    }
    while(d--){
        cin >> type >> u >> k;
        if(type == 1){
            all[u]+=k;
            uppar(u);
        }
        if(type == 2){
            memset(vis, 0, sizeof(vis));
            all[u]+=k;
            dfs(u);
        }
        

    }
    fo(i,1,s){
        cout << all[i] <<" ";
    }

}