#include <bits/stdc++.h>
using namespace std;
long long a[1000009],k,d=0,n;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        if(a[i]>k){
            cout<<i<<" "<<(a[i]-k)<<'\n';
            d=1;
        }
    }
    if(d==0){
        cout<<0;
    }

}