#include <bits/stdc++.h>
using namespace std;
long long n,mid,l,r,q,a[1000009];
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]] = i;
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        long long x,c;
        cin>>x;
        cout<<M[x]<<'\n';
    }
    

}
