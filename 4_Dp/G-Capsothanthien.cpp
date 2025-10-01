//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,no-stack-protector")
#pragma GCC target("sse4,avx2,fma")
using namespace std;

#define ll long long
#define ii pair<int, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 3e5 + 2;
ll n, q, a[N];
ll s[31][N], cango[31][N], Next[31][N];

void add() {
    cin >> n >> q;
    fo(i,1,n){
        cin >> a[i];

    }
   fo(i,0,29){
    fo(j,1,n+1){
        Next[i][j] = n+1;
        cango[i][j] = n+1;
    }

   } 
   for(int i = 0; i <= 29; ++i){
        int last = -1;
        for(int j = n; j >= 1; --j){

            if((a[j] >> i)&1){
                if(last == -1) Next[i][j] = n+1;
                else{
                    Next[i][j] = last;
                }
                last = j;

            }else {
                Next[i][j] = n+1;
            }
            
        }
   }
   
   for(int j = n; j >= 1; --j){
        for(int i = 0; i <= 29; ++i){
            if((a[j] >> i)&1) {
                // cout<<s[i][j];
                cango[i][j] = j;
            }else{
                for(int k = 0; k <= 29; ++k) {
                    if((a[j] >> k)&1){
                        cango[i][j] = min(cango[i][j],cango[i][Next[k][j]]);
                    }
                }   
            }
        }
        
   }
   while(q--){
        int x, y;
        cin >> x >> y;
        bool ok = true;
        fo(i,0,29)
        {
            if(((a[y] >> i) & 1)&& cango[i][x] <= y) {
                cout << "yes" << '\n';
                ok = false;
                break;
            }
        }
        if(ok) cout << "no" <<'\n';
   }

}

void solve() {
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("and.inp","r",stdin);
    freopen("and.out","w",stdout);
    add();
    solve();
}