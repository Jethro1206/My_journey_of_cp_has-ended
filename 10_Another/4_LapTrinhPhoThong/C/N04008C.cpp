#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d=0,M[1000009],k;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]]++;
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(M[a[i]]>=k&&a[i]!=a[i+1]){
            cout<<a[i]<<" ";
            d = 1;
        }
    }
    if(d==0){
        cout<<-1;
        return 0;
    }
}
