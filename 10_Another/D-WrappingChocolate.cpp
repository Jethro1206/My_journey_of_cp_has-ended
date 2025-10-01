#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n,m,a[N],b[N],c[N],d[N];
vector<array<ll,3>>p;
multiset<ll>M;
void solve(){   
    fo(i,1,n){
        p.push_back({a[i],b[i],0});
    }   
    fo(i,1,m){
        p.push_back({c[i],d[i],1});
    }
    sort(p.begin(),p.end());

    for(int i=p.size()-1;i>=0;i--){
        if(p[i][2]) M.insert(p[i][1]);
        else{
            auto it = M.lower_bound(p[i][1]);
            if(it==M.end()){
                cout<<"No";
                return;
            }
            M.erase(it);
        }
    }
    cout<<"Yes";
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("D-WrappingChocolate.inp","r",stdin);
    //freopen("D-WrappingChocolate.out","w",stdout);
    cin >> n >> m;
    fo(i,1,n) cin>>a[i];
    fo(i,1,n) cin>>b[i];
    fo(i,1,m) cin>>c[i];
    fo(i,1,m) cin>>d[i];


    solve();
}