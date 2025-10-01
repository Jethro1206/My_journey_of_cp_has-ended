#include <bits/stdc++.h>
using namespace std;
long long m,n,p,s=0,gmin = LLONG_MIN,x;
int main(){
    cin>>m>>n>>p;
    long long a[m][m],b[n][n],c[m][p];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            cin>>b[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<p;j++){
            long long s=0;
            for(int x=0;x<n;x++){
                s+=(a[i][x] *b[x][j]);
            }
            c[i][j] = s;
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<p;j++){
            cout<<c[i][j]<<" ";
            
        }
        cout<<'\n';
    }


}