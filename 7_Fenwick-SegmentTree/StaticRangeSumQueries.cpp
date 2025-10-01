#include <bits/stdc++.h>
using namespace std;
long long n,q,a[1000009],x;
int main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>x;
        a[i]=a[i-1]+x;

    }
    long long l,r;
    while(q--){
            cin>>l>>r;
        cout<<a[r]-a[l-1]<<'\n';
    }
}