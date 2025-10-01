#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],k,x,temp=0,l[1000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>k>>x;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        l[i] = a[i];
    }
    for(int i=k;i<=n;i++){
        l[i+1] = a[i];
    }
    n++;
    l[k] = x;
    for(int i=1;i<=n;i++){
        cout<<l[i]<<" ";
    }
    

}