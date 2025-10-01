//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, q, a[N], tree[N], d[N];
vector<ll>g[N],b;
map<pair<ll,ll>,ll>M;
void add(){
    cin >> n >> q;
   fo(i,1,n){
        cin >> a[i];
        b.push_back(a[i]);
    }
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    for(int i = 1; i <= n; i++){
        a[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
        g[a[i]].push_back(i);
    }
    while(q--){
        ll cx = 0, cy = 0, x, y, maxx = 0;
        cin >> x >> y;  
        x = lower_bound(b.begin(),b.end(),x) - b.begin();
        y = lower_bound(b.begin(),b.end(),y) - b.begin();
        if(M[{x,y}]){
            cout<<M[{x,y}] << '\n';
            continue;
        }
        if(g[x].size()<g[y].size()){
            int l = 0;
            for(int i = 0; i < g[x].size(); ++i){
                l++;
                cy = lower_bound(g[y].begin(),g[y].end(),g[x][i]) - g[y].begin();
                
                ll r = (g[y].size()-cy)*l;
                maxx = max(maxx,r);
            }
        }else{
            int l =0;
            for(int i = g[y].size()-1;i>=0;i--){
                l++;
                cy = lower_bound(g[x].begin(),g[x].end(),g[y][i]) - g[x].begin();
               
                ll r = l*cy;
                maxx = max(maxx,r);
            }
        }
        M[{x,y}] = maxx;
        cout << maxx << '\n';
    }
}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C.inp","r",stdin);
    //freopen("C.out","w",stdout);
    add();
}