#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],q;

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i] = a[i-1] + a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        long long s;
        cin>>s;
        cout<<a[s]-a[0]<<'\n';
    }
}