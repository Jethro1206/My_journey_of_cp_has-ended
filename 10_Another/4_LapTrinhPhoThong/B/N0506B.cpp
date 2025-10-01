#include <bits/stdc++.h>
using namespace std;
long long m,n,s=0,gmax = LLONG_MIN;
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
            gmax = max(gmax,a[i][j]);
        }
        cout<<gmax<<"\n";
        gmax = LLONG_MIN;
    }


}