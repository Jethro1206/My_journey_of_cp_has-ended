#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],k,d=0,l,p;
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i+=(k-1)){

        d++;
        l = i;
    }
    d--;
    p = n-l;
    cout<<d+p;




}