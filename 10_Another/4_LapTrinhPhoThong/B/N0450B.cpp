#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],d=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]%2==0) d++;
    }
    cout<<d<<'\n';
    for(int i=1;i<=n;i++){
        if(a[i]%2==0){
            cout<<a[i]<<" ";
        }
    }

}