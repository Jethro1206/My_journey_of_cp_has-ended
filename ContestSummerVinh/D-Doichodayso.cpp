//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, m, s, a[N], minn = LLONG_MAX, dp[101][101][10001];
void add(){
    cin >> n >> m >> s;
    fo(i,1,n) cin >> a[i];
    ll k = 0;
    fo(i,1,m){
        k+=a[i];
        
    }
    if(k >= s){
        cout << 0;
        return;
    }
    for(int i = 1; i <= n; ++i){
        for(int j =1; j <= min((ll)i,m); ++j){
            fo(k,0,n*n){
                dp[i][j][k] = dp[i-1][j][k];
               if(k>=(i-j)) dp[i][j][k] = max(dp[i][j][k], dp[i-1][j-1][k-(i-j)]+a[i]); 
                       
            }
        }
    }
    fo(c,0,n*n){
        if(dp[n][m][c]>=s){
            cout<<c << '\n';
            return;
        }
            
        
    }
    cout<<-1;


}

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("D.inp","r",stdin);
    //freopen("D.out","w",stdout);
    add();
}