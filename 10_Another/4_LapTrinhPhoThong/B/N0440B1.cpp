#include <bits/stdc++.h>
using namespace std;
long long a[1000009],b=0,n,q,d=0,gmax = 0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if((n-i+1)>=a[i]){
            gmax = a[i];
        }
    }
    cout<<gmax;
    
}
