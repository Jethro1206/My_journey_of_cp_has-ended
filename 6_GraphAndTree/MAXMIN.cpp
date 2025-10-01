//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, x, y, a[N], MIN[N], MAX[N], MAX2[N], temp[N], temp2[N];
struct pt{
    ll minn, maxx;
};
pt tree[N];
template <typename T> inline void read (T &x) {
    bool b = 0;
    char c;
    while (!isdigit (c = getchar()) && c != '-');
    if (c == '-') {
        c = getchar();
        b = 1;
    }
    x = c - 48;
    while (isdigit(c = getchar())) {
        x = (x << 3) + (x << 1) + (c - 48);
    }
    if (b) {
        x=-x;
    }
}
void add(){
    read(n); read(x); read(y);
    fo(i,1,n) read(a[i]);
}
void build(int id,int l,int r){
    if(l==r){
        tree[id] = {a[l], a[l]};
        return;
    }
    int mid = (l+r)/2;

    build(id*2,l,mid);
    build(id*2+1,mid+1,r);

    tree[id].minn = min(tree[id*2+1].minn, tree[id*2].minn);
    tree[id].maxx = max(tree[id*2+1].maxx, tree[id*2].maxx);
}
ll getmin(int id, int l, int r, int u, int v){
    if(u > r || v < l) return INT_MAX;
    if(l >= u && r <= v) return tree[id].minn;

    int mid = (l+r)/2;
    return min(getmin(id*2, l, mid, u, v),getmin(id*2+1, mid + 1, r, u, v));

}
ll getmax(int id, int l, int r, int u, int v){
    if(u > r || v < l) return INT_MIN;
    if(l >= u && r <= v) return tree[id].maxx;

    int mid = (l+r)/2;
    return max(getmax(id*2, l, mid, u, v),getmax(id*2+1, mid + 1, r, u, v));

}

void sub3(){
    ll res = 0;
    build(1,1,n);
    MAX[n+1] = -1;
    MAX2[n+1] = -1;
    for(int i = n; i >= 1; --i){
        if(a[i] == x){
            MAX[i] = i;
        }else{
            MAX[i] = MAX[i+1];
        }

    }
    temp2[n+1] = n+1;
    temp[n+1] = n+1;
    for(int i = n; i >= 1; --i){
        if(a[i] == y){
            MAX2[i] = i;
        }else{
            MAX2[i] = MAX2[i+1];
        }
        if(a[i] > x){
            temp[i] = i;
        }else temp[i] = temp[i+1];

        if(a[i]<y){
            temp2[i] = i;
        }else temp2[i] = temp2[i+1];
    }
    if(x==y){
        fo(i,1,n){
        if(getmin(1,1,n,i,MAX[i]) == y && MAX[i]!=-1 && getmax(1,1,n,i,MAX[i])==x){
            int pp;
            int x = temp[MAX[i]+1];
            int y = temp2[MAX[i]+1];
            if(x > y) swap(x,y);
            res+= (x - MAX[i]);
        }
        }
        cout<<res;
        return;
    }
    fo(i,1,n){
        if(getmin(1,1,n,i,MAX[i]) == y && MAX[i]!=-1 && getmax(1,1,n,i,MAX[i])==x){
            int pp;
            int x = temp[MAX[i]+1];
            int y = temp2[MAX[i]+1];
            if(x > y) swap(x,y);
            res+= (x - MAX[i]);
        }
        if(getmax(1,1,n,i,MAX2[i]) == x && MAX2[i] != -1 && getmin(1,1,n,i,MAX2[i]) == y){
            
            int x = temp[MAX2[i]+1];
            int y = temp2[MAX2[i]+1];
            if(x > y) swap(x,y);
            res+= (x - MAX2[i]);
        }
    }
    // for(int i = n; i >= 1; --i){
    //     if(getmin(1,1,n,MAX2[i],i) == y && MAX2[i]!=-1){
    //         int pp;
    //         res+=MAX2[i];
    //     } 
    cout << res;
}   
void solve(){
    sub3();
   
    
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("maxmin.inp","r",stdin);
    freopen("maxmin.out","w",stdout);
    add();
    solve();
}