#include <bits/stdc++.h>
using namespace std;
long long m,n,gmax,gmin = LLONG_MAX,d=0;
int main(){

    cin>>m;
    long long a[m][m];
     for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
           cin>>a[i][j];
           if(a[i][j]<0) d++;
        }
    }
    cout<<d;

}