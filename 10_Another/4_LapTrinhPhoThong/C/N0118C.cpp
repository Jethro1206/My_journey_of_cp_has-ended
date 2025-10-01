#include<bits/stdc++.h>
using namespace std;
long long n,x,t[1000001],in[1000001],ni[1000001],p,q,l,r,a[1000009];
int main(){
    cin>>n;
    t[0]=0; in[0] = 0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        t[i] = t[i-1] + a[i];
        in[i] = min(t[i],in[i-1]);
    }
    ni[n+1] = 0; p = t[n];
    for(int i=1;i<=n;i++){
        cout<<in[i]<<" ";
    }
    cout<<'\n';
    long long k[100009];
    for(int i=n;i>=1;i--){
        k[i] = k[i+1] + a[i];
        ni[i] = min(k[i],ni[i+1]);
    }
    for(int i=1;i<=n;i++){
        cout<<ni[i]<<" ";
    }
    cout<<'\n';
    cin>>q;
    for(int i=q;i>=1;i--){
        long long l,r;
        cin>>l>>r;
        cout<<p<<" "<<in[l-1]<<" "<<ni[r+1]<<"\t"<<p-in[l-1]-ni[r+1]<<'\n';
    }

}