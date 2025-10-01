#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],q;
map<long long, long long>M;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]] = i;
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        long long s;
        cin>>s;
        cout<<M[s]<<'\n';
    }
}
