#include <bits/stdc++.h>
using namespace std;
long long a[1000009],b=0,n,M[1000009];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(M[a[i]]==0) b++;
        M[a[i]]++;
    }
    cout<<b;
    
}