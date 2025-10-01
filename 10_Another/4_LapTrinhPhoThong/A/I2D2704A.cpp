#include <bits/stdc++.h>
using namespace std;
long long a[1000][1000],q,m,n,sum[1000][1000] ={0};
int main(){
    cin>>m>>n>>q;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                sum[i][j]= sum[i-1][j] + sum[i][j-1] - sum[i-1][j-1] + a[i][j];
            }
        }
    while(q--){
        long long l,r,s=0;
        cin>>l>>r;
        cout<<sum[l][r]<<'\n';
    }
}
    