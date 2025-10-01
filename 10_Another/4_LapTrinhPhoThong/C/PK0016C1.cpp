#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],b[1000009],q;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[a[i]]++;
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        long long x;
        cin>>x;
        cout<<b[x]<<'\n';
    }
    
}