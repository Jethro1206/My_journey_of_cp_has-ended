#include <bits/stdc++.h>
using namespace std;
long long a[1000000],t,n,s=0,m,d=0;
long long p,k;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
  freopen("container.INP","r",stdin);
  freopen("container.OUT","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    d=1;
    s = a[i];
    for(int i=2;i<=n;i++){
        if(s+a[i]>m){
            d++;
            s = a[i];
        }else{
            s+=a[i];
        }
    }
    cout<<d;
}