#include <bits/stdc++.h>
using namespace std;
long long n,d=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=j;k<=n;k++){
                if(i!=j&&i!=k&&j!=k&&sqrt((i*i)+(j*j))==k){
                    cout<<i<<" "<<j<<" "<<k<<'\n';
                    d=-1;
                }
            }
        }
    }
    if(d==0) cout<<-1;
}