#include <bits/stdc++.h>
using namespace std;
long long n,t,a[10000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>t;
    for(int i=1;i<=t;i++){
        long long k,gmin = LLONG_MAX;
        cin>>k;
        for(int j=1;j<=k;j++){
            gmin = min(a[j],gmin);
        }
        cout<<gmin<<'\n';
        gmin = LLONG_MAX;
    }


}

