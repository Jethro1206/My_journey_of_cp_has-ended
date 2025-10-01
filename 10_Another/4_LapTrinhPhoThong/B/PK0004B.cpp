#include <bits/stdc++.h>
using namespace std;
long long n,d=0,a[10000009],gmin = LLONG_MAX;
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=2;i<=n;i++){
        if((a[i]-a[i-1])<gmin) gmin = a[i]-a[i-1];
    }
    cout<<gmin;

}