#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],d=0,k,s,f[1000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        if(i!=k){
            cout<<a[i]<<" ";
        }
    }

}