#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a,b,c,res=0,s=0,x,y,z;
vector<ll>dp(4000+1,-1);
void solve(){ 
    dp[0] = 0;
    
    fo(i,1,n){
        x=y=z=-1;
        if(i>=a){
            x = dp[i-a];
        }
        if(i>=b){
            y = dp[i-b];
        }
        if(i>=c){
            z = dp[i-c];
        }
        if(x==-1&&y==-1&&z==-1){
           continue;
        }
        dp[i] = max(max(x,y),z) + 1;
    }
    cout<<dp[n];
} 

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ALL.inp","r",stdin);
    //freopen("ALL.out","w",stdout);
    cin>>n>>a>>b>>c; 
    solve();
}