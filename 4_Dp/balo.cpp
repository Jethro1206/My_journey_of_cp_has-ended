#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
struct pt{
    ll w,v;
};
pt a[N];
ll n,w,wi[N],vi[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("balo.inp","r",stdin);
    //freopen("balo.out","w",stdout);
    cin>>n>>w;
    ll dp[n+1][w+1];

    fo(i,1,n){
        cin>>a[i].w>>a[i].v;
    }
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=w;j++){
            dp[i][j] = dp[i-1][j];
            if(j>=a[i].w){
                dp[i][j] = max(dp[i][j],dp[i-1][j-a[i].w]+a[i].v);
            }
        }
    }
    cout<<dp[n][w];
}