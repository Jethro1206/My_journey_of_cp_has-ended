#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],d=0,k=LLONG_MIN;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=n;i>=1;i--){
        cout<<a[i]<<" ";
    }

}