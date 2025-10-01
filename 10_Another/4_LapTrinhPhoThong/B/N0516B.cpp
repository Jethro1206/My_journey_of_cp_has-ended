#include <bits/stdc++.h>
using namespace std;
long long m,n,s=0,gmin = LLONG_MIN,d,k=0;
int main(){
    cin>>m;;
    long long a[m][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            d++;
            a[i][j] = d;
        }
    }

    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            if((i+j)%2==0){
                a[i][j]+=1;
                continue;
            }
            if((i+j)%2!=0){
                a[i][j]-=1;
            }
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<'\n';
    }


}