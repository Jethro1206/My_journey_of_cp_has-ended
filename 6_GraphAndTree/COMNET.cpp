//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;

int n, m, num[N], low[N], cnt = 0, res = 0, mid;
struct pt{
    int s,vt;
};
bool ok = true;
vector<pt>a[N];
unordered_map<int,bool>vis;
stack<int>st;


void add(){
    cin >> n >> m;
    fo(i,1,m){
        int x,y;
        cin >> x >> y;
        a[x].push_back({y,i});
    }
}
void check(int x){
    if(x == n) ok = true;
    vis[x] =true;
    for(auto it : a[x]){    
        if(it.vt > mid) continue;
        if(!vis[it.s]) check(it.s);
    }
}
void solve(){
    int l = 1, r = m, pos = 0;
    while(l <= r){
        mid = (l+r)/2;
        ok = false;
        vis.clear();
        check(1);
        if(ok){
            pos = mid;
            r = mid-1;
        }else{
            l = mid +1;
        }

    }
    if(pos == 0){
        cout<<-1;
        return;
    }
    cout << pos;
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("COMNET.inp","r",stdin);
    freopen("COMNET.out","w",stdout);

    add();
    solve();

}