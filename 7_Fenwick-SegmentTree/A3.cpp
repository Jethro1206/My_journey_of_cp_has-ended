#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],fre[N],res=0,tree[N];
map<ll,ll>M;

void update(int i,int k){
    while(i<=n){
        tree[i]+=k;
        i+= i & -i;
    }
}
ll query(int i){
    ll s = 0;
    while(i>0){
        s+=tree[i];
        i-= i & -i;
    }
    return s;
}
void solve(){
    fo(i,1,n){
        M[a[i]]++;
        fre[i] = M[a[i]];
    }
    M.clear();
    for(int i=n;i>=1;i--){
        res+=query(fre[i]-1);
        M[a[i]]++;
        update(M[a[i]],1);
    }
    cout<<res;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A3.inp","r",stdin);
    //freopen("A3.out","w",stdout);
    cin>>n;
    fo(i,1,n) cin>>a[i];

    solve();
}
// 1 2 1 1 2 2 1
// 1 1 2 3 2 3 4 
//         
// ans =2 4 6 