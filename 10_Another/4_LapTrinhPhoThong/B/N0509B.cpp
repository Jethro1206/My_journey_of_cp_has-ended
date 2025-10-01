#include <bits/stdc++.h>
using namespace std;
long long m,n;

int main(){
    cin>>m>>n;
    long long a[m][n],b[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>b[i][j];
        }
    }
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<b[i][j]+a[i][j]<<" ";
        }
        cout<<'\n';
    }
    

}