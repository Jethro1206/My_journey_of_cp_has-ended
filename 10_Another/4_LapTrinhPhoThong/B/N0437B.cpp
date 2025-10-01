#include <bits/stdc++.h>
using namespace std;
long long a[1000009],n,d=0,M[1000009],gmax= LLONG_MIN;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        M[a[i]]++;
        gmax = max(M[a[i]],gmax);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(M[a[i]]==gmax&&a[i]!=a[i+1]){
            cout<<a[i]<<" ";
        }
    }
}
