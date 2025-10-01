#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],gmax=LLONG_MIN,gmin=LLONG_MAX;
map<long long ,long long>d;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    freopen("sach.INP","r",stdin);
    freopen("sach.OUT","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        d[a[i]]++;
    gmax = max(gmax,d[a[i]]);

    }
    for(int i=1;i<=n;i++){
        if(d[a[i]]==gmax){
            gmin = min(a[i],gmin);
        }
    }
    cout<<gmin<<" "<<gmax;

}
//10 7 8 5 3
