#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d=0,M[1000009];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]]++;
    }
    for(int i=1;i<=n;i++){
        cout<<a[i]<<" "<<M[a[i]]<<'\n';
    }
}
