#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],q,p,b[1000009],x;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
   freopen("DEMSO.INP","r",stdin);
    freopen("DEMSO.OUT","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>p;
        cout<<n-(upper_bound(a+1,a+n+1,p)-a-1)<<" "<<(lower_bound(a+1,a+n+1,p) -a)-1<<'\n';
    }

}
//1 2 3 4 4  5 6