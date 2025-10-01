#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 


ll n,a[N],k,s=0,maxx[N],maxx2[N],f[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
        
    }
    cin>>k;
    if(k==1){
    fo(i,1,n){
        maxx[i] = max(maxx[i-1],maxx[i-2]+a[i]);
    }
    cout<<maxx[n];
    }else{
        fo(i,1,n){
                f[i] = max(f[i-1], max( a[i-1] + a[i] + f[i-3] , f[i-2] + a[i] ) );
        }
        cout<<f[n];
    }

}