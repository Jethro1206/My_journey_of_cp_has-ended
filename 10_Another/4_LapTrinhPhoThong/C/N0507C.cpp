#include <bits/stdc++.h>
using namespace std;
long long a[1000][1000],n,m,s=0,gmax = LLONG_MIN,b[1000];
int main(){
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
            s = max(s,a[i][j]);
        }
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(a[i][j]==s){
                b[i] = 1;
            }
        }
    }
    for(int i=1;i<=m;i++){
        if(b[i]!=1){
        for(int j=1;j<=n;j++){
            cout<<a[i][j]<<" ";
        }    
        cout<<'\n';
        }
    }
}