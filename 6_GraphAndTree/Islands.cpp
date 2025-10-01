//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e3 + 9;
const int N2 = 1e6 + 9;

ll m, n, a[N][N], dx[4] = {0,0,1,-1}, dy[4] = {1,-1,0,0}, cnt = 0, lab[N2], check[N2], maxx = 0, maxx2 = 0;

vector<pair<ll,ll>>v[N2];
ll find_set(ll x){
    if(lab[x] < 0){
        return x;
    }else{
        return lab[x] = find_set(lab[x]);
    }
}
ll union_set(ll a, ll b){
    a = find_set(a);
    b = find_set(b);
    if(a==b) return 0;
    if(a!=b){
        if(lab[a]>lab[b]){
            swap(a,b);

        }
        lab[a]+=lab[b];
        lab[b] = a;
        return 1;
    }   
}
void add(){
    cin >> m >> n;
    fo(i,0,m-1){
        fo(j,0,n-1){
            cin >> a[i][j];
            maxx2 = max(maxx2,a[i][j]);
            v[a[i][j]].push_back(make_pair(i,j));
            lab[i*n+j] = -1;
        }
    }
}

void solve(){
    // for(auto it : v){
    //     cout << it << " ";
    // }
    for(int j = maxx2; j > 0; j--){
        if(v[j].empty()) continue;
        cnt+=v[j].size();
        for(auto x : v[j]){
            for(int i = 0; i < 4; i++){
                ll u = x.first + dx[i] , v =x.second + dy[i];
                ll ax1 = x.first * n + x.second, ax2 = u*n + v;
                if(u < 0 || v < 0 || u >= m || v >= n) continue;
                if(a[u][v] < j ) continue;

                if(union_set(ax1,ax2)){
                    --cnt;
                }
                

                
            }
        }  
        
        maxx = max(cnt,maxx);
    }
    cout << maxx;

}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("islands.inp","r",stdin);
    freopen("islands.out","w",stdout);
    add();
    solve();


}