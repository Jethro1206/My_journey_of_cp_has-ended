#include <bits/stdc++.h>
using namespace std;
long long n,a[200009],gmin = LLONG_MAX;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=2;i<=n;i++){
        gmin = min(gmin,abs(a[i]-a[i-1]));
    }
    cout<<gmin;

}