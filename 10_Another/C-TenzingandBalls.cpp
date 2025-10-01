#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n ,m, a[N], t;
struct pt{
    ll i,j,k;
};
bool cmp(pt U ,pt V){
    return(U.j<V.j||(U.j==V.j&&U.k<V.k));
}
map<ll,ll>M;

void solve(){
    
    vector<pt> v(n);
    ll res = 0;
    fo(i,1,n){  
        if(M[a[i]]==0){
           M[a[i]] = i;
           continue;
        }
        if(M[a[i]]){
            pt a1 = {i-M[a[i]]+1,M[a[i]],i};
         v.push_back({i-M[a[i]]+1,M[a[i]],i});   
        }

    }
    sort(v.begin(),v.end(),cmp);
    for(int i=0;i<v.size();i++){
        cout<<v[i].i<<" "<<v[i].j<<" "<<v[i].k<<'\n';
    }
    res+=v[0].i;
    ll dau = v[0].k;
    for(int i =1;i<v.size();i++){
        if(v[i].j>dau){
            res+=v[i].i;
            dau = v[i].k;
        }
    }
    cout<<res<<'\n';
    M.clear();
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C.inp","r",stdin);
    //freopen("C.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n;
        fo(i,1,n) cin >> a[i];
        solve();
    }
}