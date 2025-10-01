#include <bits/stdc++.h>
using namespace std;
long long n,a[1001][1001],f[1001][1001],q;
char k;
int main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>k;
            if(k=='*') a[i][j]++;

        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){

            f[i][j]+= f[i-1][j] + f[i][j-1]-f[i-1][j-1]+a[i][j];
        }
    }
    while(q--){
        int x,y,z,k;
        cin>>x>>y>>z>>k;
        cout<<f[z][k]-f[x-1][k]-f[z][y-1]+f[x-1][y-1]<<'\n';
    }

}