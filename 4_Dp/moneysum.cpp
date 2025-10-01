#include <bits/stdc++.h>
using namespace std;
const int maxx = 1e5;
long long n,a[100],d[],d1=0,l;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    d[0] = 1;
    for(int i=1;i<=n;i++){
        for(int j=maxx;j>=a[i];j--){
            if(d[j-a[i]]==1){
                d[j] = 1;
            }
        }
    }
    for(int i=1;i<=maxx;i++){
        if(d[i]==1){
            d1++;
            l = i;
        }
    }
    cout<<d1<<'\n';

    for(int i=1;i<=l;i++){
        if(d[i]==1) cout<<i<<" ";
    }


}