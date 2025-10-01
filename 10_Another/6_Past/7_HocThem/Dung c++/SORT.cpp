#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],b[1000009],m,i=1,j=1,d=0;
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=m;i++){
        cin>>b[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+m+1);
    while(i<=n&&j<=m){
        if(a[i]>b[j]){
            j++;
        }
        if(a[i]<b[j]){
            i++;
        }
        if(a[i]==b[j]){
            d++;
            i++;
        }
    }
    cout<<n-d;
   // 1 2 3 45
   // 1 2 4 4 44

}