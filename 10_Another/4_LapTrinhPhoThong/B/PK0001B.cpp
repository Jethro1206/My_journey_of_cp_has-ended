#include <bits/stdc++.h>
using namespace std;
long long a[1000009],q,n;
int main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=q;i++){
        long long u,v;
        cin>>u>>v;
        swap(a[u],a[v]);
    }
    for(int i=1;i<=n;i++){
        cout<<a[i]<<" ";
    }
    
}