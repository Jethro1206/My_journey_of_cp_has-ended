#include <bits/stdc++.h>
using namespace std;
long long n,a[1000000];
int main(){
    cin>>n;
    for(int i=1;i<=n*2;i++){
        cin>>a[i];
    }
    sort(a+1,a+n*2+1);
    for(int i=n*2;i>=1;i--){
        cout<<a[i]<<" ";
    }
}