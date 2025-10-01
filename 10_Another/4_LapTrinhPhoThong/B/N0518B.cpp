#include <bits/stdc++.h>
using namespace std;
long long m,n,s=0,gmin = LLONG_MAX;
int main(){
    cin>>m>>n;
    long long a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int j=0;j<n;j++){
        for(int i=0;i<m;i++){
            s+=a[i][j];
        }
        gmin = min(s,gmin);
        s = 0;
    }
    cout<<gmin;


}