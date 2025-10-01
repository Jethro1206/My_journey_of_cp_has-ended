#include <bits/stdc++.h>
using namespace std;
long long m,n,s=0,gmax = LLONG_MIN,d=0;
int main(){
    cin>>m;;
    long long a[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int j=0;j<m;j++){
        for(int i=0;i<m;i++){
            d++;
            for(int x=j;x<d;x++){
                s+=a[x][j];
            }
            if(i==j) break;
        }
    }


}