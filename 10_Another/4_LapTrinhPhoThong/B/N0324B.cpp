#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],d=0,kt=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        if(a[i]<=0){
            cout<<a[i-1];
            return 0;
        }
    }
    cout<<0;
}