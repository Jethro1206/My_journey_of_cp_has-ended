#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],chan[10000009],le[10000009],d=0,d1=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]%2==0){
            d++;
            chan[d] = a[i];
        }else{
            d1++;
            le[d1]=a[i];
        }

    }
    for(int i=1;i<=d;i++){
        cout<<chan[i]<<" ";
    }
    for(int i=1;i<=d1;i++){
        cout<<le[i]<<" ";
    }
}