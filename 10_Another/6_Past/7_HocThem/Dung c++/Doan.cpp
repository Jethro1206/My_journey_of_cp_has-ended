#include <bits/stdc++.h>
using namespace std;
long long n,s,l,a[1000009],d=0;
void solve(){
    while(l>=10){
        d++;
        a[d] = l-9;
        l-=9;
    }
    if((n-d)<=2){
        if((n-d)==2){
            d++;
            a[d]  = l-1;
            d++;
            a[d] = 1;
        }else{
            d++;
            a[d] = s;
        }
    }else{
        d++;
        a[d] = l-1;
        long long p = d+1;
        for(int i=p;i<n;i++){
            a[i] = 0;
            d++;
        }
        d++;
        a[n] = 1;
        
    }
    for(int i=d;i>=1;i--){
        cout<<a[i];
    }
   
}
int main(){
    cin>>n>>s;
    l = s;
    solve();
}