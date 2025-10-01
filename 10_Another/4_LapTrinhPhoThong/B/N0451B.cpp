#include <bits/stdc++.h>
using namespace std;
long long n,k,a[10000009],d=0;
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(a[i]>k){
            cout<<a[i];
            d++;
            return 0;
        }
    }
    if(d==0){
        cout<<-1;
    }
}