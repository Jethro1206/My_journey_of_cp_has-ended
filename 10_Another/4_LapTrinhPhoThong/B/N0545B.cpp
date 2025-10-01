#include <bits/stdc++.h>
using namespace std;
int main(){
    long long m,n,d=0;
    cin>>n>>m;
    long long a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }   
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==0){
                d++;
            }
        }
    }
    if(d>((n*m)/2)) {
        cout<<"YES";
        return 0;
    }
    cout<<"NO";
    
}