#include <bits/stdc++.h>
using namespace std;
long long m,n,gmax,gmin = LLONG_MAX;
int main(){

    cin>>m>>n;
    long long a[m][n];
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
           cin>>a[i][j];
        }
    }
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
           gmax = max(a[i][j],gmax);
           gmin = min(a[i][j],gmin);
        }
    }
    cout<<gmin<<'\n';
    cout<<gmax;

}