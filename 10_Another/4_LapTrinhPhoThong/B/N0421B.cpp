#include <bits/stdc++.h>
using namespace std;
long long a[1000009],b=0,n,M[1000009];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(a[i]==1){
            b++;
            continue;
        }else{
            i+=a[i];
            b++;
        }
    }
    cout<<b;
}