//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;

ll n, m, k, s[N], f[N], Next[N], blank[N], temp, cnt = 0, cnt2 = 0, tree[N];
struct pt{ ll i,j,k; };
pt a[N];
bool cmp(pt U, pt V){
    return (U.k < V.k);
}
stack<ll>q;
void build(int id, int l,int r){
    if(l==r){
        tree[id] = s[l];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = max(tree[id*2],tree[id*2+1]);
}
ll get(int id,int l,int r,int u,int v){
    if(u>r||v<l) return LLONG_MIN;
    if(u<=l&&r<=v){
        return tree[id];
    }
    int mid = (l+r)/2;
    return max(get(id*2,l,mid,u,v),get(id*2+1,mid+1,r,u,v));
}
void add(){
    cin >> n >> m;
    fo(i, 1, m){
        cin >> a[i].i >> a[i].j >> a[i].k;
    }
    fo(i, 0, n) Next[i] =  i+1;
    
}

int Find(int x){
    if(blank[Next[x]] != -1) return Next[x];
    else{
        return Next[x] = Find(Next[x]);
    }
}

void Fill(int i, int j, int c){
    for(ll k = Find(i-1); k <= j; k = Find(k)){
        if(blank[k]==-1) continue;
        s[k] = c;
        blank[k] = -1;
    }
}

void solve(){
    sort(a+1,a+m+1,cmp);
    fo(i,1,m){
        Fill(a[i].i,a[i].j,a[i].k);
    }
    build(1,1,n);
    fo(i,1,m){
        if(get(1,1,n,a[i].i,a[i].j)!=a[i].k){
            cout << "NO";
            return;
        }
    }

    cout << "YES"<<'\n';
    fo(i,1,n){
        cout << s[i]<< " ";
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("FINDSEQ.inp","r",stdin);
    // freopen("FINDSEQ.out","w",stdout);
    add();
    solve();


}