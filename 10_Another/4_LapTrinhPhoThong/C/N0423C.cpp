#include <bits/stdc++.h>
using namespace std;
long long a[1000009],truoc[1000009],d1=0,d2=0,sau[1000009],n;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i<=n/2){
            d1++;
            truoc[d1] = a[i];
        }else{
            d2++;
            sau[d2] = a[i];
        }
    }
    sort(truoc+1,truoc+d1+1);
    sort(sau+1,sau+d2+1,greater<int>());
    for(int i=1;i<=d1;i++){
        cout<<truoc[i]<<" ";
    }
    for(int i=1;i<=d2;i++){
        cout<<sau[i]<<" ";
    }
}