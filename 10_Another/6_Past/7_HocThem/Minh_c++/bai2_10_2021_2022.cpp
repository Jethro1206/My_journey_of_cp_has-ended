#include <bits/stdc++.h>
using namespace std;
long long n,b,k,a[1000009],t,s[1000009],q;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
   freopen("bai2_10_2021_2022.INP","r",stdin);
   freopen("bai2_10_2021_2022","w",stdout);
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i] = s[i-1] + a[i];
    }
    s[0] = s[n];
    while(q--){
        cin>>k>>b;
        t = b%n;
        if(t==0){
            t = n;
        }
        if((k+t)<=n){
            cout<<s[k+t-1]-s[t-1]<<'\n';
            continue;
        }
        cout<<(s[n]-s[t-1]) + s[n]*(long long)((k-n)/n) + s[(k+t-1)%n]<<'\n';
    }



}