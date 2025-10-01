#include <bits/stdc++.h>
using namespace std;
long long m,n;
int main(){
    cin>>m;
    long long a[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int j=0;j<m;j++){
        for(int i=m-1;i>=0;i--){
            cout<<a[i][j]<<" ";
            
        }
        cout<<'\n';
    }

}