#include <bits/stdc++.h>
using namespace std;
long long n,q,a[10009];
int main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    while(q--){
        long long l,r,d=0;
        cin>>l>>r;
        for(int i=l;i<r;i++){
            for(int j=i+1;j<=r;j++){
                if(a[i]>a[j]){
                    d++;
                }
            }
        }
        cout<<d<<'\n';
    }

}