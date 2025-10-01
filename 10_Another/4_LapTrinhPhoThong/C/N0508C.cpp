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
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            if(i==0){
                s+=a[0][j];
                continue;
            }
            if(i==m-1){
                s+=a[m-1][j];
                continue;
            }
            if(i!=0){
                s+=a[i][0];
                s+=a[i][m-1];
                break;
            }
        }
    }
    cout<<s;


}