#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],f1[1000009],f2[1000009],kq;
int main(){
    cin>>n;
    f1[0] = LLONG_MIN;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        f1[i] = max(f1[i-1],a[i]);
    }
    f2[n+1] = LLONG_MAX;
    for(int i=n;i>=1;i--){
        f2[i] = min(f2[i+1],a[i]);
    }
    for(int i=2;i<=n-1;i++){
        kq = max(kq,f1[i-1]+a[i]-f2[i+1]);
    }
    cout<<kq;

}