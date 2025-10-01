#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],gmin = LLONG_MAX;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        gmin = min(gmin,a[i]);
    }
    for(int i=1;i<=n;i++){
        if(gmin == a[i]){
            cout<<i;
            break;
        }
    }
}