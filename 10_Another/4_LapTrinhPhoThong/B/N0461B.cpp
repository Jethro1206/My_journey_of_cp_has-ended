#include <bits/stdc++.h>
using namespace std;
long long a[1000009],b[10000009],n;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long x;
        cin>>x;
        a[i] = x;
    }
    for(int i=n+1;i<=n*2;i++){
        long long x;
        cin>>x;
        b[i] = x;
    }
    sort(a+1,a+n+1);
    sort(b+n+1,b+n*2+1,greater<int>());
    for(int i=1;i<=n;i++){
        cout<<a[i]<<" ";
    }
    for(int i=n+1;i<=n*2;i++){
        cout<<b[i]<<" ";
    }
}