#include <bits/stdc++.h>
using namespace std;
long long m,n,s=0,gmin = LLONG_MIN;
int main(){
    cin>>m;;
    long long a[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }/*
    cout<<a[0][2];
    cout<<a[1][2];
    */
    for(int j=m-1;j>=0;j--){
        for(int i=0;i<m;i++){
            cout<<a[i][j]<<" ";
        }
        cout<<'\n';
    }
    


}