#include <bits/stdc++.h>
using namespace std;
long long a[1000009],b=0,n,q,d=0,gmax = 0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    if(abs(a[1]+a[2])>=abs(a[n]+a[n-1])){
        cout<<abs(a[1]+a[2]);
    }else{
        cout<<abs(a[n]+a[n-1]);
    }
    
}
