//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, m, color[N], lo = 0;
pair<ll,ll>par[N];
vector<ll>res;
struct pt{
    ll s,vt;

};
vector<pt>a[N];

void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        a[x].push_back({y,i});

    }
    memset(color,0,sizeof(color));
}

void dfs(int x){
    if(color[x] == 1) {
        cout << ":D";
    }
    color[x] = 1;
    for(auto it : a[x]){
        if(color[it.s] == 1){
            ll temp = it.s, temp2 = it.vt;
            while(it.s!=x){
                res.push_back(par[x].first);
                x = par[x].first;
            }
            reverse(res.begin(),res.end());
            res.push_back(it.s);
            for(auto it: res){
                cout<< it<<" ";
            }
            cout << '\n';
        }else if(color[it.s] == 0){
            par[it.s].first = x;
            par[it.s].second = it.vt;
            dfs(it.s);
        }
    }
    color[x] = 2;
}
void solve(){
    fo(i,1,n){
        if(color[i] == 0){
            dfs(i);

        }
    }
    cout << "NO";
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("CIRCUIT.inp","r",stdin);
    //freopen("CIRCUIT.out","w",stdout);
    add();
    solve();
}