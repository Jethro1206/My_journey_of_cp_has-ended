#include <bits/stdc++.h>
using namespace std;
long long n,f[1000000],a[100];
map<long long, long long>M;
int main(){
    f[1] = 1;
    M[1] = 1;
    f[2] = 1;
    M[2] = 1;
    for(int i=3;i<=70;i++){
        f[i] = f[i-1] + f[i-2];
        M[i] = f[i];
    }
    cin>>n;
    for(int i=1;i<=n;i++){
        long long l;
        cin>>l;
        cout<<M[l]<<'\n';
    }
}