#include <bits/stdc++.h>
using namespace std;
long long m,n,s=0,gmax = LLONG_MIN;
int main(){
    cin>>m;;
    long long a[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]%2==0){
                gmax = max(gmax,a[i][j]);
            }
        }
    }
    cout<<gmax;


}