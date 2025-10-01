#include <bits/stdc++.h>
using namespace std;
long long n,d=1,a[1000009],b[1000009],u,v,maxx = LLONG_MIN;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>u>>v;
        a[i] = u;
        b[i] = v;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    long long x=1,y=1,d=0;
    while(x<=n&&y<=n){
        if(a[x]<b[y]){
            d++;
            x++;
        }else{
            d--;
            y++;
        }
        maxx = max(d,maxx);
    }
    cout<<maxx;
}