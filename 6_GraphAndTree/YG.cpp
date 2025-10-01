//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;

ll n, m, k, yellow[N], blue[N], lab[N], p= 0 , q = 0, Size[N];
vector<ll>a[N];
ll Find(ll x){
    if(lab[x] == x) return x;
    else{
        return lab[x] = Find(lab[x]);
    }
}
void union_set(ll x, ll y, ll i){
    x = Find(x);
    y = Find(y);
    if(x!=y){
        if(Size[x] > Size[y]) swap(x,y);
        lab[x] = y;
        Size[y]+=Size[x];
        yellow[y]+=yellow[x];
        blue[y]+=blue[x];
        if(yellow[y] == k && p == 0) p = i;
        if(blue[y] == n-k && q == 0) q = i; 

    }
}
void add(){
    cin >> n >> m >> k;
    fo(i,1,n){
        lab[i] = i;
        Size[i] = 1;
    }
    fo(i,1,k) yellow[i]++;
    fo(i,k+1,n) blue[i]++;
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        union_set(x,y,i);
    }
    cout << p << " "<< q;
    


}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("YG.inp","r",stdin);
    //freopen("YG.out","w",stdout);
    add();
    solve();


}