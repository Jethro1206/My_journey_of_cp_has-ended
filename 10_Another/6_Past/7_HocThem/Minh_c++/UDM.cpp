#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,m,a[N],b[N],c[N];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("UDM.inp","r",stdin);
    //freopen("UDM.out","w",stdout);
    cin>>n>>m;
    while(m--){
        ll i,j,k;
        cin>>i>>j>>k;
        c[i]-=k-1;
        c[j+1]+=k-1;
        a[i]+=k;
        a[j+1]-=(k);
    }
    cout<<a[2]<<" "<<c[2]<<'\n';
    a[0]=0;
    fo(i,1,n){
        a[i] +=a[i-1];
        c[i]+=c[i-1];
        b[i]=a[i]+i-1 + c[i];
        
    }
    fo(i,1,n){
        cout<<b[i]<<" ";
    }
}