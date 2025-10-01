//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;

ll n, m, k, s[N], blank[N], temp, cnt = 0, res= 0, a[N], q, sum[N],lab[N], check[N];
vector<ll>all;
void add(){
    cin >> n >> q;
    fo(i, 1, n){
        cin >> a[i];
        check[i] = 1;
    }
    fo(i,1,q){
        cin >> s[i];
        check[s[i]] = 0;
    }
    fo(i,1,n){
        if(check[i]!=0) res = max(res,a[i]);
    }
    
}

int Find(int x){
    if(lab[x] < 0) return x;
    else{
        return lab[x] = Find(lab[x]);
    }
}
void union_set(ll a, ll b){
    a = Find(a);
    b = Find(b);
    if(a!=b){
        if(lab[a]>lab[b]){
            swap(a,b);

        }
        lab[a]+=lab[b];
        lab[b] = a;
        sum[a]+=sum[b];
        res = max(res,sum[a]);
    }   
}


void solve(){
    fo(i,1,n){
        lab[i] = -1;
        sum[i] = a[i];
    }

    fo(i,1,n){
        if(i > 1 && check[i - 1] && check[i]) union_set(i,i-1);
        if(i < n && check[i + 1] && check[i]) union_set(i,i+1);
        if(i==1 && check[i+1] && check[i]) union_set(i,i+1);
        if(i==n && check[i-1] && check[i]) union_set(i,i-1);

        
    }
    all.push_back(res);
    for(int i = q;i >=2;i--){
        check[s[i]] = 1;
        if(s[i] > 1 && check[s[i]-1]) union_set(s[i],s[i]-1 );
        if(s[i] < n && check[s[i]+1]) union_set(s[i],s[i]+1);
        res = max(res,sum[Find(s[i])]);
        all.push_back(res);
    }
    reverse(all.begin(),all.end());
    for(auto it: all) cout << it << '\n';
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("RSEQ.inp","r",stdin);
    freopen("RSEQ.out","w",stdout);
    add();
    solve();


}