#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
 long long n,a,b,sl[N],tong[N];
 void solve(){
    for(int i=1;i<=N;i++){
        for(int j=i;j<=N;j+=i){
            sl[j]++;
            tong[j]+=i;
        }
        
    }
    sl[0] = 0;
    tong[0] = 0;
    for(int j=1;j<=N;j++){
        sl[j]+= sl[j-1];
        tong[j]+=tong[j-1];
    }
    
 }
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("NATDIV.inp","r",stdin);
    freopen("NATDIV.out","w",stdout);
    solve();
    cin>>n;
        sl[0] = 0;
    tong[0] = 0;
    while(n--){
        cin>>a>>b;
        cout<<sl[b]-sl[a-1]<<" "<<tong[b]-tong[a-1]<<'\n';
    }
    
}